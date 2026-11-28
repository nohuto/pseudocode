/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24
 * Callers:
 *     ?RuntimeClassInitialize@CNotificationManager@@QAEJXZ @ 0x100E904B (-RuntimeClassInitialize@CNotificationManager@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QAEJXZ @ 0x100EA4AA (-RuntimeClassInitialize@CShellExperienceDispatcher@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QAEJXZ @ 0x100F4D9E (-RuntimeClassInitialize@CProjectionManager@@QAEJXZ.c)
 *     ?SubscribeToServices@CProjectionManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F6430 (-SubscribeToServices@CProjectionManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ @ 0x10102680 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ @ 0x101029C0 (-PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QAEJXZ @ 0x101036B0 (-RuntimeClassInitialize@TouchpadGestureComponent@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ @ 0x1010374E (-RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QAEJXZ @ 0x10111564 (-RuntimeClassInitialize@CBamThrottleSettings@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QAEJXZ @ 0x10118113 (-RuntimeClassInitialize@ExpansionExperienceController@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QAEJXZ @ 0x1011C6F0 (-RuntimeClassInitialize@CApplicationPreLaunch@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QAEJXZ @ 0x1011D04D (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QAEJXZ.c)
 *     ?SubscribeToServices@CBamThrottleSettings@@UAGJPAUIServiceProvider@@@Z @ 0x1011F930 (-SubscribeToServices@CBamThrottleSettings@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CApplicationPreLaunch@@UAGJPAUIServiceProvider@@@Z @ 0x10122DB0 (-SubscribeToServices@CApplicationPreLaunch@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QBEXPAJ@Z @ 0x10117C5C (-GetFakeFailure@CCriticalFailureHandler@@QBEXPAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z @ 0x103CC2E2 (-HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z.c)
 */

bool __userpurge CRVPrivate::_VerifyCriticalResult@<al>(
        const unsigned __int16 *a1@<edx>,
        CCriticalFailureHandler *a2@<ecx>,
        CRVPrivate *this,
        int *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        struct CCriticalFailureHandler *a7,
        unsigned int *a8,
        unsigned int *a9)
{
  int v11; // eax

  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(a2, (int *)a2);
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  v11 = *(_DWORD *)a2;
  if ( *(int *)a2 < 0 && v11 != -2147024882 && v11 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      a2,
      (int *)a2,
      a1,
      (unsigned int)this,
      (unsigned int *)a5,
      (unsigned int *)a2);
    v11 = *(_DWORD *)a2;
  }
  return v11 >= 0;
}
