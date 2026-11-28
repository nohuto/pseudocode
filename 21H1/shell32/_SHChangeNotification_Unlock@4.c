/*
 * XREFs of _SHChangeNotification_Unlock@4 @ 0x69963130
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z @ 0x698D16A0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z @ 0x698DE480 (-s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AAEXIJ@Z @ 0x69AB1A2F (-_OnFSNotify@CExplorerBrowser@@AAEXIJ@Z.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AAEXIJ@Z @ 0x69BA357A (-_OnChangeNotify@CPublishedItemsService@@AAEXIJ@Z.c)
 *     ?s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z @ 0x69BB0FB0 (-s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AAEXIJ@Z @ 0x69C42F1A (-_OnChangeNotify@CWakeFlow@@AAEXIJ@Z.c)
 * Callees:
 *     ?_SHChangeNotification_Unlock@@YGHPAUCHANGELOCK@@@Z @ 0x69AB4D55 (-_SHChangeNotification_Unlock@@YGHPAUCHANGELOCK@@@Z.c)
 */

BOOL __stdcall SHChangeNotification_Unlock(HANDLE hLock)
{
  struct CHANGELOCK *savedregs; // [esp+0h] [ebp+0h]

  if ( (hLock != HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT ? (unsigned int)hLock : 0) != 0 )
    return _SHChangeNotification_Unlock(savedregs);
  else
    return 1;
}
