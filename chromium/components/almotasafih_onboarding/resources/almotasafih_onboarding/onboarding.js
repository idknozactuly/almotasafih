// Copyright 2025 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

const UBLOCK_ORIGIN_WEBSTORE_ID = 'cjpalhdlnbpafiamejdnhcphjbkeiagm';

const STEP_IDS = [
  'step-welcome',
  'step-blocker',
  'step-services',
  'step-profile',
  'step-finish',
];

let currentStep = 0;

function $(id) {
  return document.getElementById(id);
}

function showStep(index) {
  currentStep = index;
  STEP_IDS.forEach((id, i) => {
    $(id).hidden = i !== index;
  });
  $('back').disabled = index === 0;
  $('next').textContent =
      index === STEP_IDS.length - 1 ?
      loadTimeData.getString('buttonFinish') :
      loadTimeData.getString('buttonNext');
}

function setBlockerState(state) {
  const button = $('blocker-enable');
  const label = $('blocker-state');
  if (state === 'enabled') {
    button.hidden = true;
    label.hidden = false;
    label.textContent = loadTimeData.getString('blockerEnabled');
  } else if (state === 'enabling') {
    button.disabled = true;
    button.textContent = loadTimeData.getString('blockerEnabling');
  } else if (state === 'failed') {
    button.disabled = false;
    label.hidden = false;
    label.textContent = loadTimeData.getString('blockerFailed');
  } else {
    button.hidden = false;
    button.disabled = false;
    label.hidden = true;
    button.textContent = loadTimeData.getString('blockerEnable');
  }
}

function refreshBlockerState() {
  cr.sendWithPromise('getExtensions').then(extensions => {
    setBlockerState(extensions[UBLOCK_ORIGIN_WEBSTORE_ID] ? 'enabled' : 'idle');
  });
}

function enableBlocker() {
  setBlockerState('enabling');
  cr.sendWithPromise('installExtension', UBLOCK_ORIGIN_WEBSTORE_ID)
      .then(() => setBlockerState('enabled'))
      .catch(() => setBlockerState('failed'));
}

function leaveServicesStep() {
  chrome.send('acceptLatestSchema');
}

function leaveProfileStep() {
  const name = $('profile-name').value.trim();
  if (name) {
    chrome.send('setProfileName', [name]);
  }
}

function finish() {
  cr.sendWithPromise('setPref', 'completed_onboarding', true).then(() => {
    window.location.replace('chrome://newtab');
  });
}

function onNext() {
  if (currentStep === 2) {
    leaveServicesStep();
  } else if (currentStep === 3) {
    leaveProfileStep();
  } else if (currentStep === STEP_IDS.length - 1) {
    finish();
    return;
  }
  showStep(currentStep + 1);
}

function onBack() {
  if (currentStep > 0) {
    showStep(currentStep - 1);
  }
}

function init() {
  const selectors = [
    ['.greeting', 'welcomeGreeting'],
    ['#step-welcome .body', 'welcomeBody'],
    ['#step-blocker .title', 'blockerTitle'],
    ['#step-blocker .desc', 'blockerDesc'],
    ['#step-services .title', 'servicesTitle'],
    ['#step-services .desc', 'servicesDesc'],
    ['.toggle-label', 'servicesConsent'],
    ['#step-profile .title', 'profileTitle'],
    ['#step-profile .desc', 'profileDesc'],
    ['#step-finish .title', 'finishTitle'],
    ['#step-finish .body', 'finishBody'],
    ['#step-finish .note', 'finishNote'],
  ];
  selectors.forEach(([selector, key]) => {
    document.querySelector(selector).textContent = loadTimeData.getString(key);
  });
  $('profile-name').placeholder = loadTimeData.getString('profilePlaceholder');
  document.title = loadTimeData.getString('pageTitle');

  $('next').addEventListener('click', onNext);
  $('back').addEventListener('click', onBack);
  $('blocker-enable').addEventListener('click', enableBlocker);

  cr.sendWithPromise('getPrefs').then(prefs => {
    $('services-consent').checked = !!prefs['services.user_consented'];
  });
  $('services-consent').addEventListener('change', event => {
    cr.sendWithPromise(
        'setPref', 'services.user_consented', event.target.checked);
  });

  cr.sendWithPromise('getProfileName').then(name => {
    $('profile-name').value = name;
  });

  refreshBlockerState();
  showStep(0);
}

document.addEventListener('DOMContentLoaded', init);
