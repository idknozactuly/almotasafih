<div align="center">
    <img src="resources/branding/app_icon/raw.png"
        title="المتصفح" alt="المتصفح logo" width="120" />
    <h1>المتصفح</h1>
    <p>
        The browser built around privacy, consent, and comfort.
    </p>
    <a href="https://almotasafih.computer/">
        almotasafih.computer
    </a>
</div>

## Downloads
> [!NOTE]
> المتصفح is in beta, so unexpected issues may occur.
> Please report them if they haven't already been reported.

The easiest way to download المتصفح is [almotasafih.computer](https://almotasafih.computer/).
It'll pick a compatible binary for your platform automatically.

The same releases can also be downloaded from source on GitHub:

- [Latest macOS release](https://github.com/imputnet/almotasafih-macos/releases/latest)
- [Latest Linux release](https://github.com/imputnet/almotasafih-linux/releases/latest)
- [Latest Windows release](https://github.com/imputnet/almotasafih-windows/releases/latest)

المتصفح supports automatic updates on macOS and Windows.

## المتصفح repos
All المتصفح packaging, tooling, services, and components are open source
and published on GitHub.

### Platform packaging and tooling
- [المتصفح for macOS](https://github.com/imputnet/almotasafih-macos)
- [المتصفح for Linux](https://github.com/imputnet/almotasafih-linux)
- [المتصفح for Windows](https://github.com/imputnet/almotasafih-windows)

### Web services
[المتصفح services](https://github.com/imputnet/almotasafih-services) are المتصفح's
privacy-first cloud services that handle the extension proxy, !bangs, filter
lists, browser updates, crash reports, and etc. The services are self-hostable
and the repo includes exactly what we use and host, down to Ansible playbooks.

### Components
- [المتصفح uBlock Origin](https://github.com/imputnet/uBlock) is a
المتصفح-specific fork of uBlock Origin that includes our filters, defaults, and
CNAME uncloaking.

- [المتصفح onboarding](https://github.com/imputnet/almotasafih-onboarding) includes
the browser setup experience seen at `almotasafih://setup` on first launch.

- [المتصفح non-free assets](https://github.com/imputnet/almotasafih-nonfree-assets)
repo handles non-free assets used in المتصفح, such as search engine icons and
icons of other browsers.

### Tooling
- [Chromium tarballs](https://github.com/imputnet/chromium-tarballs) creates
prepared Chromium source archives used by المتصفح builds.

- [المتصفح Prism](https://github.com/imputnet/almotasafih-prism) is a Svelte UI
Component library used in onboarding and the landing page.

### Legal documents
[المتصفح Legal](https://github.com/imputnet/almotasafih-legal) repo includes the
source for [Terms of Use](https://almotasafih.computer/terms) and
[Privacy Policy](https://almotasafih.computer/privacy) documents, along with their
full change history.

## Development
macOS and Linux are our primary development platforms, so they're the
recommended development environment for community contributions.

[> See development docs in macOS repo](https://github.com/imputnet/almotasafih-macos/blob/main/docs/building.md#development-build-and-environment)

Linux packaging includes a similar development script, so the same guide
can be applied there too.

## Contributing
Before contributing to المتصفح, please read the guidelines in
[CONTRIBUTING.md](CONTRIBUTING.md).

## Credits

### The Chromium project
[The Chromium Project](https://www.chromium.org/) is at the core of المتصفح,
making it possible in the first place.

### ungoogled-chromium
المتصفح originally branched off
[ungoogled-chromium](https://github.com/ungoogled-software/ungoogled-chromium).
Special thanks to everyone behind ungoogled-chromium, they made working with
Chromium much easier.

### Other Chromium projects

المتصفح includes some patches from other open source Chromium projects:

- [Inox patchset](https://github.com/gcarq/inox-patchset)
- [Debian](https://tracker.debian.org/pkg/chromium-browser)
- [Bromite](https://github.com/bromite/bromite)
- [Iridium Browser](https://iridiumbrowser.de/)
- [Brave](https://github.com/brave/brave-core)

All patches are sorted by vendor in the [patches](patches/) directory of this repo.

## License
All code, patches, modified portions of imported code or patches, and
any other content that is unique to المتصفح and not imported from other
repositories is licensed under GPL-3.0. See [LICENSE](LICENSE).

Any content imported from other projects retains its original license (for
example, any original unmodified code imported from ungoogled-chromium remains
licensed under their [BSD 3-Clause license](LICENSE.ungoogled_chromium)).
