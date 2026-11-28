/*
 * XREFs of WfpPoolAllocQualified @ 0x1C014C70C
 * Callers:
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0002FA0 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAllowBfeGenericAll @ 0x1C014D500 (WfpAllowBfeGenericAll.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0186FD0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C024C56C (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV4 @ 0x1C024C750 (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C024CA80 (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpPoolAllocQualified(SIZE_T NumberOfBytes, POOL_TYPE PoolType, ULONG a3, _QWORD *a4)
{
  __int64 v5; // rdi
  PVOID PoolWithTag; // rax
  __int64 v7; // rcx
  __int64 v8; // rax

  v5 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, NumberOfBytes, a3);
  *a4 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"ExAllocatePoolWithTag", -1073741801);
    v5 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpPoolAllocQualified");
  }
  return v5;
}
