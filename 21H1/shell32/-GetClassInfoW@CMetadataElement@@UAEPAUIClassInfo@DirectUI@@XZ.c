/*
 * XREFs of ?GetClassInfoW@CMetadataElement@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996C040
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__thiscall CMetadataElement::GetClassInfoW(CMetadataElement *this)
{
  return (struct DirectUI::IClassInfo *)CMetadataElement::Class;
}
