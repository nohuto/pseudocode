/*
 * XREFs of ?LogPerfResponseReceived@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AB270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfResponseReceived(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-38h] BYREF
  _FILETIME v6; // [rsp+38h] [rbp-30h]
  RTL_SRWLOCK *v7[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfResponseReceivedEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  AcquireSRWLockExclusive(this + 28);
  v7[0] = this + 28;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = SystemTimeAsFileTime;
  this[33].Ptr = (PVOID)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfResponseReceivedEventExit,
      0LL);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v7);
  return 0LL;
}
