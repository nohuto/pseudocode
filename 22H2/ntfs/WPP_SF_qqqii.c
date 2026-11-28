/*
 * XREFs of WPP_SF_qqqii @ 0x1C0042CC4
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1C01EF25C (NtfsMergeFileRecords2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7877f2081e7f37d3d29461e1216f3325_Traceguids);
}
