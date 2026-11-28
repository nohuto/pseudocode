/*
 * XREFs of ?LogPerfColdStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1801A8700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfColdStart(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v5[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfColdStart,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  AcquireSRWLockExclusive(this + 28);
  v5[0] = this + 28;
  LOBYTE(this[36].Ptr) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v5);
  return 0LL;
}
