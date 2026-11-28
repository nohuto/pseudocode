/*
 * XREFs of sub_18057D8B8 @ 0x18057D8B8
 * Callers:
 *     sub_18000DA40 @ 0x18000DA40 (sub_18000DA40.c)
 *     sub_18022A808 @ 0x18022A808 (sub_18022A808.c)
 *     SHELL32_828 @ 0x180255A30 (SHELL32_828.c)
 *     sub_18028A5D0 @ 0x18028A5D0 (sub_18028A5D0.c)
 *     sub_180311EF0 @ 0x180311EF0 (sub_180311EF0.c)
 *     sub_1803E3CF0 @ 0x1803E3CF0 (sub_1803E3CF0.c)
 *     sub_1803EF950 @ 0x1803EF950 (sub_1803EF950.c)
 *     sub_1803EFA94 @ 0x1803EFA94 (sub_1803EFA94.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057D8B8(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6))(__int64, _QWORD, __int64, _QWORD, int, int)
{
  __int64 (__fastcall *result)(__int64, _QWORD, __int64, _QWORD, int, int); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int))qword_180700EC0;
  if ( qword_180700EC0 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700EC0, "ImageList_Draw");
    result = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int))qword_180700EC0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int))result(a1, a2, a3, a4, a5, a6);
  return result;
}
