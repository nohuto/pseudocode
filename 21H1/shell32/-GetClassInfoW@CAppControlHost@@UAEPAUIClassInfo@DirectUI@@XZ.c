/*
 * XREFs of ?GetClassInfoW@CAppControlHost@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996C450
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__thiscall CAppControlHost::GetClassInfoW(CAppControlHost *this)
{
  return (struct DirectUI::IClassInfo *)CAppControlHost::Class;
}
