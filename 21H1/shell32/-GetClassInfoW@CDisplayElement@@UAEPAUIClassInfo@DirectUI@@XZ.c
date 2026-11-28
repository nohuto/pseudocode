/*
 * XREFs of ?GetClassInfoW@CDisplayElement@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996C050
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__thiscall CDisplayElement::GetClassInfoW(CDisplayElement *this)
{
  return CDisplayElement::Class;
}
