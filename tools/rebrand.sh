#!/usr/bin/env bash
# rebrand.sh — تطبيق هوية جديدة على فرع المتصفح
# الاستخدام: ./tools/rebrand.sh "<الاسم الجديد>"
# يُشغَّل من جذر المستودع. راجع git diff بعد التنفيذ قبل الالتزام.
set -euo pipefail

NEW="${1:?الاستخدام: ./tools/rebrand.sh \"<الاسم الجديد>\"}"
NEW_L="${NEW,,}"
NEW_U="${NEW^^}"
OLD="المتصفح"; OLD_L="almotasafih"; OLD_U="ALMOTASAFIH"

echo "[1/5] سلاسل المستخدم (i18n) وسكربتات البناء"
for f in $(grep -rlF "$OLD_U" i18n utils devutils README.md 2>/dev/null); do sed -i "s/$OLD_U/$NEW_U/g" "$f"; done
for f in $(grep -rlF "$OLD"   i18n utils devutils README.md 2>/dev/null); do sed -i "s/$OLD/$NEW/g" "$f"; done
for f in $(grep -rlF "$OLD_L" i18n utils devutils README.md 2>/dev/null); do sed -i "s/$OLD_L/$NEW_L/g" "$f"; done

echo "[2/5] الرقع: مخطط $OLD_L:// أولًا (الأدق)"
for f in $(grep -rlF "$OLD_L://" patches/ 2>/dev/null); do sed -i "s|$OLD_L://|$NEW_L://|g" "$f"; done

echo "[3/5] الرقع: مكوّن onboarding ثم باقي السلاسل"
for f in $(grep -rlF "${OLD_L}_onboarding" patches/ deps.ini 2>/dev/null); do sed -i "s/${OLD_L}_onboarding/${NEW_L}_onboarding/g" "$f"; done
for f in $(grep -rlF "$OLD"   patches/ 2>/dev/null); do sed -i "s/$OLD/$NEW/g" "$f"; done
for f in $(grep -rlF "$OLD_L" patches/ 2>/dev/null); do sed -i "s/$OLD_L/$NEW_L/g" "$f"; done
for f in $(grep -rlF "$OLD_U" patches/ 2>/dev/null); do sed -i "s/$OLD_U/$NEW_U/g" "$f"; done

echo "[4/5] روابط المكوّنات في deps.ini (تبقى تشير لمنبع imputnet في v1)"
echo "  ملاحظة: صفحة onboarding تحمل علامة المتصفح داخلها — فرخ almotasafih-onboarding يلزم للنسخة النهائية."

echo "[5/5] الشعار"
echo "  ضع ملفاتك في resources/branding/: product_logo.svg و .png + app_icon/raw.png ثم أعد البناء."

echo "تم. راجع: git diff --stat"
