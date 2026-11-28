/*
 * XREFs of ?_ScheduleReconciliationRetryIfNecessary@CImmersiveMonitorManager@@AAEXXZ @ 0x100CE26B
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 * Callees:
 *     <none>
 */

void __thiscall CImmersiveMonitorManager::_ScheduleReconciliationRetryIfNecessary(CImmersiveMonitorManager *this)
{
  char v2; // bl
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  int v5; // eax
  UINT_PTR v6; // [esp-10h] [ebp-18h]
  UINT_PTR v7; // [esp-4h] [ebp-Ch]

  v2 = 0;
  if ( *((_DWORD *)this + 53) )
  {
    v2 = 1;
    v3 = 0;
  }
  else
  {
    v4 = *((_DWORD *)this + 55);
    if ( v4 >= 0xA )
    {
      v2 = 1;
    }
    else
    {
      HIDWORD(v6) = 2000 << v4;
      LODWORD(v6) = *((_DWORD *)this + 56);
      v5 = SetCoalescableTimer(
             0,
             v6,
             (UINT)CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
             (TIMERPROC)(2000 << v4),
             HIDWORD(v7));
      if ( v5 )
        *((_DWORD *)this + 56) = v5;
      v4 = *((_DWORD *)this + 55);
    }
    v3 = v4 + 1;
  }
  *((_DWORD *)this + 55) = v3;
  if ( v2 )
  {
    if ( *((_DWORD *)this + 56) )
    {
      LODWORD(v7) = *((_DWORD *)this + 56);
      KillTimer(0, v7);
      *((_DWORD *)this + 56) = 0;
    }
  }
}
