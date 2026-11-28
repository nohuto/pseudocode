/*
 * XREFs of ?SetPerfWebRenderStart@CImpressionData@@QEAAX_K@Z @ 0x1801C7F00
 * Callers:
 *     ?LogPerfWebRenderStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AB5A0 (-LogPerfWebRenderStart@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CImpressionData::SetPerfWebRenderStart(RTL_SRWLOCK *this, void *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v5 = v2;
  this[15].Ptr = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
