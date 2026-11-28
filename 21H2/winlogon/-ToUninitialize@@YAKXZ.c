/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x1400166E8
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x1400167B4 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400D15D0 )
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
      dword_1400CEA48 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400D1E80);
  }
  return v0;
}
