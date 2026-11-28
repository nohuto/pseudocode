/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x14001EB28
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x14001EBF4 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400C7550 )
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
      dword_1400C4A10 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400C7C50);
  }
  return v0;
}
