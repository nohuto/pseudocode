/*
 * XREFs of ?_InitializeUIThread@CSettingsFlow@@IAEJXZ @ 0x10123ABD
 * Callers:
 *     ?PerformDelayedInitialization@CSettingsFlow@@UAGJXZ @ 0x10123A90 (-PerformDelayedInitialization@CSettingsFlow@@UAGJXZ.c)
 *     ?Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z @ 0x1035D740 (-Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSettingsFlow::_InitializeUIThread(CSettingsFlow *this)
{
  HANDLE EventW; // eax
  int result; // eax
  bool v4; // sf

  if ( *((_DWORD *)this + 16) || (EventW = CreateEventW(0, 1, 0, 0), (*((_DWORD *)this + 16) = EventW) != 0) )
  {
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)s_RunThread, this, 8u, (LPTHREAD_START_ROUTINE)s_InitThread) )
      return *((_DWORD *)this + 15) != 0 ? 0 : -2147467259;
  }
  result = GetLastError();
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    return -2147467259;
  return result;
}
