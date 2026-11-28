/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x1400161D8
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x1400162A4 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400D05D0 )
  {
    if ( Wait )
    {
      TpSetWait(Wait, 0LL, 0LL);
      TpWaitForWait(Wait, 1u);
      TpReleaseWait(Wait);
      Wait = 0LL;
    }
    if ( TimerHandle )
    {
      NtSetIRTimer(TimerHandle, 0LL);
      CloseHandle(TimerHandle);
      TimerHandle = 0LL;
    }
    v0 = ToResetTimeout();
    if ( v0 )
      dword_1400CDA40 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400D0E50);
  }
  return v0;
}
