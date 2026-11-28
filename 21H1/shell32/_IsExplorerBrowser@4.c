/*
 * XREFs of _IsExplorerBrowser@4 @ 0x69A65971
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 *     _IsExplorerModeBrowser@4 @ 0x698FA727 (_IsExplorerModeBrowser@4.c)
 *     ?_GetExplorerFlag@CDefView@@AAEIXZ @ 0x69A4C50D (-_GetExplorerFlag@CDefView@@AAEIXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsExplorerBrowser(void *this)
{
  int v2; // [esp+0h] [ebp-8h] BYREF

  return this
      && (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 52))(
           *(_DWORD *)(*(_DWORD *)this + 52),
           this,
           3,
           &v2) >= 0
      && v2;
}
