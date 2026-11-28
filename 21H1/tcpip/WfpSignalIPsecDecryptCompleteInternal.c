/*
 * XREFs of WfpSignalIPsecDecryptCompleteInternal @ 0x1C012AA64
 * Callers:
 *     WfpSignalIPsecDecryptComplete @ 0x1C012A9FC (WfpSignalIPsecDecryptComplete.c)
 *     WfpSignalIPsecDecryptCompleteIkeV2 @ 0x1C012AA40 (WfpSignalIPsecDecryptCompleteIkeV2.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCompleteOrderEntry @ 0x1C0129A94 (WfpCompleteOrderEntry.c)
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteInternal(NET_BUFFER_LIST *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  NTSTATUS Context0; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  UINT64 v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v14[0] = 0LL;
  Context0 = FwpsNetBufferListRetrieveContext0(a1, 7uLL, 0, 0, v14);
  if ( Context0 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v11, (int)"FwpsNetBufferListRetrieveContext0", Context0);
  }
  else
  {
    v12 = v14[0];
    if ( a4 )
    {
      *(_QWORD *)(v14[0] + 56) = a5;
      *(_QWORD *)(v12 + 48) = a4;
    }
    WfpCompleteOrderEntry(v12, (__int64)a1, 0, a2, a3);
  }
  if ( v5 )
    WfpReportError(v5, (int)"WfpSignalIPsecDecryptCompleteInternal");
  return v5;
}
