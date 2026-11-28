/*
 * XREFs of _SHChangeNotification_Lock@16 @ 0x6995DAD0
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z @ 0x698D16A0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z @ 0x698DE480 (-s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AAEXIJ@Z @ 0x69AB1A2F (-_OnFSNotify@CExplorerBrowser@@AAEXIJ@Z.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AAEXIJ@Z @ 0x69BA357A (-_OnChangeNotify@CPublishedItemsService@@AAEXIJ@Z.c)
 *     ?s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z @ 0x69BB0FB0 (-s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AAEXIJ@Z @ 0x69C42F1A (-_OnChangeNotify@CWakeFlow@@AAEXIJ@Z.c)
 * Callees:
 *     ?_SHChangeNotification_Lock@@YGPAUCHANGELOCK@@PAXK@Z @ 0x69AB4CF6 (-_SHChangeNotification_Lock@@YGPAUCHANGELOCK@@PAXK@Z.c)
 */

HANDLE __stdcall SHChangeNotification_Lock(HANDLE hChange, DWORD dwProcId, LPITEMIDLIST **pppidl, LONG *plEvent)
{
  int v4; // edi
  LONG v6; // eax
  void *v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+4h] [ebp-4h]

  v4 = 3;
  if ( dwProcId != 3 )
    hChange = _SHChangeNotification_Lock(v8, v9);
  if ( pppidl )
    *pppidl = hChange != 0 ? (LPITEMIDLIST *)((unsigned int)hChange + 4) : 0;
  if ( plEvent )
  {
    if ( hChange )
      v6 = *(_DWORD *)(*((_DWORD *)hChange + 3) + 12);
    else
      v6 = 0;
    *plEvent = v6;
  }
  if ( dwProcId != 3 )
    return hChange;
  return (HANDLE)v4;
}
