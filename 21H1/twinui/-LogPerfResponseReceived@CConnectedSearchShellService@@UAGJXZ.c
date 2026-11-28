/*
 * XREFs of ?LogPerfResponseReceived@CConnectedSearchShellService@@UAGJXZ @ 0x101FAEA0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

int __thiscall CConnectedSearchShellService::LogPerfResponseReceived(void *ecx0, CConnectedSearchShellService *this)
{
  unsigned __int64 v2; // rax
  _BYTE v4[8]; // [esp+Ch] [ebp-14h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+14h] [ebp-Ch] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfResponseReceivedEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  AcquireSRWLockExclusive((PSRWLOCK)this + 33);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
  *((_DWORD *)this + 41) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544;
  *((_DWORD *)this + 42) = __CFADD__((_DWORD)v2, -817260544) + HIDWORD(v2) - 2712;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfResponseReceivedEventExit,
      0);
  if ( this != (CConnectedSearchShellService *)-132 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 33);
  return 0;
}
