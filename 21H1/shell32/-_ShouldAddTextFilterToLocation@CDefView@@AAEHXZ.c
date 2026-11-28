/*
 * XREFs of ?_ShouldAddTextFilterToLocation@CDefView@@AAEHXZ @ 0x69A51AA3
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_FilterItems@CDefView@@AAEXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4B9E3 (-_FilterItems@CDefView@@AAEXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

int __thiscall CDefView::_ShouldAddTextFilterToLocation(CDefView *this)
{
  int v1; // esi

  v1 = 0;
  if ( *((_DWORD *)this + 78) || (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 0x40000000) != 0 )
    return 1;
  return v1;
}
