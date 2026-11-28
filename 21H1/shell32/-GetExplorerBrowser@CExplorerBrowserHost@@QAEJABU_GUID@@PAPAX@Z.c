/*
 * XREFs of ?GetExplorerBrowser@CExplorerBrowserHost@@QAEJABU_GUID@@PAPAX@Z @ 0x69BFC6E0
 * Callers:
 *     ?_InitializeLocations@CManageLibraryDialog@@AAEJXZ @ 0x69BFCF43 (-_InitializeLocations@CManageLibraryDialog@@AAEJXZ.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CGJHIJ@Z @ 0x69BFD130 (-s_MessageHookProc@CManageLibraryDialog@@CGJHIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CExplorerBrowserHost::GetExplorerBrowser(CExplorerBrowserHost *this, const struct _GUID *a2, void **a3)
{
  _DWORD **v3; // ecx

  *a3 = 0;
  v3 = (_DWORD **)*((_DWORD *)this + 52);
  if ( v3 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v3)(**v3, v3, a2, a3);
  else
    return -2147467259;
}
