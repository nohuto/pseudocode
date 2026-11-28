/*
 * XREFs of ?GetConnectedCount@CImmersiveMonitorManager@@EAGJPAI@Z @ 0x100C1910
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UAGJXZ @ 0x101190D0 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UAGJXZ.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AAE?AW4ScreenMode@1@XZ @ 0x1011BD72 (-_ComputeScreenMode@CProjectionManager@@AAE-AW4ScreenMode@1@XZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitorManager::GetConnectedCount(CImmersiveMonitorManager *this, unsigned int *a2)
{
  int v2; // esi

  v2 = 0;
  *a2 = 0;
  AcquireSRWLockShared(&SRWLock);
  if ( *((_BYTE *)this + 160) )
    *a2 = *((_DWORD *)this + 41);
  else
    v2 = -2147019873;
  ReleaseSRWLockShared(&SRWLock);
  return v2;
}
