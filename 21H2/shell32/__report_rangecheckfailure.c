/*
 * XREFs of __report_rangecheckfailure @ 0x1801142B8
 * Callers:
 *     sub_1800CC914 @ 0x1800CC914 (sub_1800CC914.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     SheChangeDirExW @ 0x1801D9B90 (SheChangeDirExW.c)
 *     sub_1801DC49C @ 0x1801DC49C (sub_1801DC49C.c)
 *     sub_1801F17BC @ 0x1801F17BC (sub_1801F17BC.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 *     sub_1801F9C4C @ 0x1801F9C4C (sub_1801F9C4C.c)
 *     sub_1802411B4 @ 0x1802411B4 (sub_1802411B4.c)
 *     sub_180241D84 @ 0x180241D84 (sub_180241D84.c)
 *     sub_180243124 @ 0x180243124 (sub_180243124.c)
 *     sub_180246CEC @ 0x180246CEC (sub_180246CEC.c)
 *     sub_18025FD24 @ 0x18025FD24 (sub_18025FD24.c)
 *     sub_1802D4590 @ 0x1802D4590 (sub_1802D4590.c)
 *     ??$common_chdir@_W@@YAHQEB_W@Z @ 0x1802DBE44 (--$common_chdir@_W@@YAHQEB_W@Z.c)
 *     sub_18034EBC0 @ 0x18034EBC0 (sub_18034EBC0.c)
 *     sub_1803B7098 @ 0x1803B7098 (sub_1803B7098.c)
 *     sub_1803C5960 @ 0x1803C5960 (sub_1803C5960.c)
 *     sub_18041B5E8 @ 0x18041B5E8 (sub_18041B5E8.c)
 *     sub_18041B830 @ 0x18041B830 (sub_18041B830.c)
 *     sub_1804DC0C0 @ 0x1804DC0C0 (sub_1804DC0C0.c)
 *     sub_180551678 @ 0x180551678 (sub_180551678.c)
 *     sub_180568F60 @ 0x180568F60 (sub_180568F60.c)
 * Callees:
 *     __report_securityfailure @ 0x1801142D4 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
