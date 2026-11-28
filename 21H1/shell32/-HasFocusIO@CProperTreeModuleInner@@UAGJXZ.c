/*
 * XREFs of ?HasFocusIO@CProperTreeModuleInner@@UAGJXZ @ 0x698BEE30
 * Callers:
 *     ?DUI_TranslateAcceleratorIO@@YGXPAUIUnknown@@J@Z @ 0x698BB470 (-DUI_TranslateAcceleratorIO@@YGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AAEHXZ @ 0x698BEE4C (-_FolderTreeHasFocus@CProperTreeModuleInner@@AAEHXZ.c)
 */

BOOL __stdcall CProperTreeModuleInner::HasFocusIO(CProperTreeModuleInner *this)
{
  return CProperTreeModuleInner::_FolderTreeHasFocus((CProperTreeModuleInner *)((char *)this - 152)) == 0;
}
