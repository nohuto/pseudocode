/*
 * XREFs of __tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll @ 0x18014BD2E
 * Callers:
 *     __imp_load_WerpFreeString @ 0x18014BD22 (__imp_load_WerpFreeString.c)
 *     __imp_load_WerReportCloseHandle @ 0x18014BDB0 (__imp_load_WerReportCloseHandle.c)
 *     __imp_load_WerReportSubmit @ 0x180152328 (__imp_load_WerReportSubmit.c)
 *     __imp_load_WerReportAddDump @ 0x18015233A (__imp_load_WerReportAddDump.c)
 *     __imp_load_WerReportCreate @ 0x18015234C (__imp_load_WerReportCreate.c)
 *     __imp_load_WerReportSetParameter @ 0x18015235E (__imp_load_WerReportSetParameter.c)
 *     __imp_load_WerpSetIntegratorReportId @ 0x180152370 (__imp_load_WerpSetIntegratorReportId.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180136D30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_wer_reporting_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
