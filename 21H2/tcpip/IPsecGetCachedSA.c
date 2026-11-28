/*
 * XREFs of IPsecGetCachedSA @ 0x1C0185800
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C017EF40 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C017FDB0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 *     IPSecIsSaZombie @ 0x1C023E304 (IPSecIsSaZombie.c)
 *     IPSecRefOffloadParams @ 0x1C023E4AC (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecGetCachedSA(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct _LOCK_STATE_EX v9; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v4 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v9);
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 && !(unsigned int)IPSecIsSaZombie(v6, v5) )
  {
    v4 = v7;
    IPSecRefOffloadParams(a2, v7);
  }
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v9);
  return v4;
}
