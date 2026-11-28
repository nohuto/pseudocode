/*
 * XREFs of SHDesktopMessageLoop @ 0x1800A7DF0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyRegisterThread @ 0x1800A7E90 (SHChangeNotifyRegisterThread.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800A7FE0 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x1800A811C (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800A8190 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     UninitializeSyncStatusCache @ 0x1800A8AAC (UninitializeSyncStatusCache.c)
 *     IconCacheSave @ 0x1800A8B5C (IconCacheSave.c)
 */

__int64 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  HWND v3; // rcx

  v1 = 0;
  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 33);
    FriendlySetForegroundWindow(*((HWND *)this + 17));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop(this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v3 = (HWND)*((_QWORD *)this + 17);
    if ( v3 )
      DestroyWindow(v3);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  LOBYTE(v1) = this != 0LL;
  return v1;
}
