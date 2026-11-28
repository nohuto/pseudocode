/*
 * XREFs of __tailMerge_wer_dll @ 0x18014C69E
 * Callers:
 *     __imp_load_WerpLoadReport @ 0x18014C692 (__imp_load_WerpLoadReport.c)
 *     __imp_load_WerpExtractReportFiles @ 0x18014C71D (__imp_load_WerpExtractReportFiles.c)
 *     __imp_load_WerpSetReportOption @ 0x180152C52 (__imp_load_WerpSetReportOption.c)
 *     __imp_load_WerpAddFile @ 0x180152C64 (__imp_load_WerpAddFile.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180137610 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wer_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wer_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
