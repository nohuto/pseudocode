/*
 * XREFs of ?LogPerfColdStart@CConnectedSearchShellService@@UAGJXZ @ 0x101FA4E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall CConnectedSearchShellService::LogPerfColdStart(void *ecx0, CConnectedSearchShellService *this)
{
  _BYTE v3[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfColdStart,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  AcquireSRWLockExclusive((PSRWLOCK)this + 33);
  *((_BYTE *)this + 188) = 1;
  if ( this != (CConnectedSearchShellService *)-132 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 33);
  return 0;
}
