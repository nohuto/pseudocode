/*
 * XREFs of ?SetSyncTimer@CBamThrottleSettings@@AAEXXZ @ 0x101D6501
 * Callers:
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101D6440 (-DisplaySettingsChange@CBamThrottleSettings@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     __allmul @ 0x10127C00 (__allmul.c)
 */

void __thiscall CBamThrottleSettings::SetSyncTimer(CBamThrottleSettings *this)
{
  RTL_SRWLOCK *v2; // edi
  int v3; // esi
  DWORD v4; // esi
  _FILETIME pftDueTime; // [esp+Ch] [ebp-8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 92);
  AcquireSRWLockExclusive((PSRWLOCK)this + 23);
  v3 = *((_DWORD *)this + 38);
  *((_DWORD *)this + 38) = 1;
  ReleaseSRWLockExclusive(v2);
  if ( !v3 )
  {
    v4 = *((_DWORD *)this + 45);
    pftDueTime = (_FILETIME)(-10000LL * v4);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 22), &pftDueTime, 0, v4);
  }
}
