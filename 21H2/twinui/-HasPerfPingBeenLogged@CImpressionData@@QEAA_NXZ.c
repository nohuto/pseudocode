/*
 * XREFs of ?HasPerfPingBeenLogged@CImpressionData@@QEAA_NXZ @ 0x1801C7838
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801AFB20 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088CE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall CImpressionData::HasPerfPingBeenLogged(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 2;
  AcquireSRWLockShared(this + 2);
  v4 = v1;
  LOBYTE(v1) = BYTE1(this[20].Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v4);
  return (char)v1;
}
