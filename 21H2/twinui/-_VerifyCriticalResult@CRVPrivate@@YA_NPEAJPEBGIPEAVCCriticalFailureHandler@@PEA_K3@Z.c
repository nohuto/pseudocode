/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800888F4
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x1800256CC (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x180029218 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x180059C0C (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x180059CC8 (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180059D50 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x180069B34 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006C400 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x18006C510 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18006C6A0 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18007E5EC (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x1800811D0 (-RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ.c)
 *     ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800812D0 (-SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x180091EDC (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x180093C8C (-RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ.c)
 *     ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009C7B0 (-SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031AD0 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803F87A8 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

bool __fastcall CRVPrivate::_VerifyCriticalResult(
        CRVPrivate *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct CCriticalFailureHandler *a5)
{
  unsigned int v5; // edi
  int v8; // eax
  unsigned __int64 *v10; // [rsp+28h] [rbp-10h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = a4;
  v5 = (unsigned int)a3;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, (const WCHAR *)L"FakeFailure", (unsigned int *)&v11) >= 0 )
    {
      switch ( (_DWORD)v11 )
      {
        case 2:
          *(_DWORD *)this = -2023406815;
          break;
        case 3:
          *(_DWORD *)this = -2023406814;
          break;
        case 4:
          *(_DWORD *)this = -2147418094;
          break;
        case 5:
          *(_DWORD *)this = -2147022986;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  v8 = *(_DWORD *)this;
  if ( *(int *)this < 0 && v8 != -2147024882 && v8 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(this, (int *)this, a2, v5, (unsigned __int64 *)a5, v10);
    v8 = *(_DWORD *)this;
  }
  return v8 >= 0;
}
