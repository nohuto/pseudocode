/*
 * XREFs of WfpAleCreateSecondaryAppMetaData @ 0x1C0134204
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0002A9C (WfpAleProcessSocketOption.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C009C580 (memmove.c)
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
