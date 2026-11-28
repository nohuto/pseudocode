/*
 * XREFs of ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x1801C7D54
 * Callers:
 *     ?LogPerfLocalReadyToRender@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AA850 (-LogPerfLocalReadyToRender@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801AAF50 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CImpressionData::SetPerfLocalReadyToRender(RTL_SRWLOCK *this, void *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v5 = v2;
  this[13].Ptr = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
