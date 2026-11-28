/*
 * XREFs of sub_18057DA04 @ 0x18057DA04
 * Callers:
 *     sub_180109630 @ 0x180109630 (sub_180109630.c)
 *     sub_1802D5170 @ 0x1802D5170 (sub_1802D5170.c)
 *     sub_18036A770 @ 0x18036A770 (sub_18036A770.c)
 *     sub_1804A1C38 @ 0x1804A1C38 (sub_1804A1C38.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057DA04(__int64 a1, unsigned int a2, unsigned int a3))(__int64, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))qword_180700E90;
  if ( qword_180700E90 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E90, "ImageList_GetIcon");
    result = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))qword_180700E90;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))result(a1, a2, a3);
  return result;
}
