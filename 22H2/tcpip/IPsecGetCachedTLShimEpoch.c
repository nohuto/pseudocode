/*
 * XREFs of IPsecGetCachedTLShimEpoch @ 0x1C0180BE0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0180CAC (IPsecGetSAForTLShimEpoch.c)
 */

__int64 __fastcall IPsecGetCachedTLShimEpoch(__int64 a1, unsigned int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  unsigned int v10; // ebx
  __int64 SecurityContext; // rax
  __int64 SAForTLShimEpoch; // rdi
  struct _LOCK_STATE_EX v14[8]; // [rsp+20h] [rbp-18h] BYREF

  v10 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a1, SecurityContext, a2);
    if ( SAForTLShimEpoch )
    {
      *(_WORD *)&v14[0].OldIrql = 0;
      v14[0].Flags = 0;
      WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v14);
      *a3 = *(_WORD *)(SAForTLShimEpoch + 992);
      *a4 = *(_DWORD *)(SAForTLShimEpoch + 996);
      *a5 = *(_WORD *)(SAForTLShimEpoch + 1000);
      *a6 = *(_DWORD *)(SAForTLShimEpoch + 1004);
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v14);
      return 1;
    }
  }
  return v10;
}
