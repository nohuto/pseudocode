/*
 * XREFs of ?_FolderTreeHasFocus@CProperTreeModuleInner@@AAEHXZ @ 0x698BEE4C
 * Callers:
 *     ?HasFocusIO@CProperTreeModuleInner@@UAGJXZ @ 0x698BEE30 (-HasFocusIO@CProperTreeModuleInner@@UAGJXZ.c)
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UAGJPAUtagMSG@@@Z @ 0x69BEFC50 (-TranslateAcceleratorIO@CProperTreeModuleInner@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CProperTreeModuleInner::_FolderTreeHasFocus(DirectUI::HWNDHost **this)
{
  BOOL result; // eax
  HWND Focus; // esi
  HWND HWND; // eax

  result = 0;
  if ( this[47] )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(this[47]);
    return SHIsChildOrSelf(HWND, Focus) == 0;
  }
  return result;
}
