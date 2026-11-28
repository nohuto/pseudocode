/*
 * XREFs of _SHDesktopMessageLoop@4 @ 0x69955DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDesktopBrowser@@UAGKXZ @ 0x698FFB70 (-Release@CDesktopBrowser@@UAGKXZ.c)
 *     _SHChangeNotifyRegisterThread@4 @ 0x69946CD0 (_SHChangeNotifyRegisterThread@4.c)
 *     ?_MessageLoop@CDesktopBrowser@@QAEXXZ @ 0x69955E20 (-_MessageLoop@CDesktopBrowser@@QAEXXZ.c)
 *     ?FriendlySetForegroundWindow@@YGXPAUHWND__@@@Z @ 0x699560B9 (-FriendlySetForegroundWindow@@YGXPAUHWND__@@@Z.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 *     _UninitializeSyncStatusCache@0 @ 0x69979591 (_UninitializeSyncStatusCache@0.c)
 */

CDesktopBrowser *__stdcall SHDesktopMessageLoop(CDesktopBrowser *a1)
{
  HWND v2; // [esp+0h] [ebp-4h]

  if ( a1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 17);
    FriendlySetForegroundWindow(v2);
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop(a1);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    if ( *((_DWORD *)a1 + 18) )
      DestroyWindow(*((HWND *)a1 + 18));
    CDesktopBrowser::Release(a1);
    OleUninitialize();
  }
  return a1;
}
