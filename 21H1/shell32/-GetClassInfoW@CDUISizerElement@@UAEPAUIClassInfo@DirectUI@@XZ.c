/*
 * XREFs of ?GetClassInfoW@CDUISizerElement@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996BEF0
 * Callers:
 *     ?GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z @ 0x698B79EE (-GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__thiscall CDUISizerElement::GetClassInfoW(CDUISizerElement *this)
{
  return (struct DirectUI::IClassInfo *)CDUISizerElement::Class;
}
