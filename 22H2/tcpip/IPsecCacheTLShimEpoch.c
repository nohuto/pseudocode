/*
 * XREFs of IPsecCacheTLShimEpoch @ 0x1C0180940
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0180CAC (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C0180FE0 (WPP_SF_qdddd_ea_1C0180FE0.c)
 */

__int64 __fastcall IPsecCacheTLShimEpoch(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int16 a5,
        int a6)
{
  int v7; // r15d
  unsigned int v10; // ebx
  __int64 SecurityContext; // rax
  __int64 SAForTLShimEpoch; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _LOCK_STATE_EX v16[5]; // [rsp+40h] [rbp-28h] BYREF

  v7 = a3;
  v10 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a1, SecurityContext, a2);
    if ( SAForTLShimEpoch )
    {
      *(_WORD *)&v16[0].OldIrql = 0;
      v16[0].Flags = 0;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v16);
      *(_WORD *)(SAForTLShimEpoch + 1000) = a5;
      *(_WORD *)(SAForTLShimEpoch + 992) = v7;
      *(_DWORD *)(SAForTLShimEpoch + 996) = a4;
      *(_DWORD *)(SAForTLShimEpoch + 1004) = a6;
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v16);
      v10 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v13, v14, SAForTLShimEpoch, v7, a4, a5, a6);
      }
    }
  }
  return v10;
}
