/*
 * XREFs of WfpAleCreateSecondaryAppMetaData @ 0x1C0133EF4
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00188FC (WfpAleProcessSocketOption.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 */

__int64 __fastcall WfpAleCreateSecondaryAppMetaData(void *Src, size_t Size, _QWORD *a3)
{
  __int64 v6; // rdi
  PVOID PoolWithQuotaTag; // rax
  __int64 v8; // rcx

  v6 = 0LL;
  PoolWithQuotaTag = ExAllocatePoolWithQuotaTag((POOL_TYPE)520, Size, 0x6D536C41u);
  *a3 = PoolWithQuotaTag;
  if ( !PoolWithQuotaTag )
    return WfpReportSysErrorAsNtStatus(v8, (int)"ExAllocatePoolWithQuotaTag", -1073741801);
  memmove(PoolWithQuotaTag, Src, Size);
  return v6;
}
