/*
 * XREFs of sub_18057DA6C @ 0x18057DA6C
 * Callers:
 *     sub_18004EC00 @ 0x18004EC00 (sub_18004EC00.c)
 *     SHELL32_828 @ 0x180255A30 (SHELL32_828.c)
 *     SHELL32_829 @ 0x180255F40 (SHELL32_829.c)
 *     sub_1803112E0 @ 0x1803112E0 (sub_1803112E0.c)
 *     sub_180311EF0 @ 0x180311EF0 (sub_180311EF0.c)
 *     sub_1803E3CF0 @ 0x1803E3CF0 (sub_1803E3CF0.c)
 *     sub_1805652B0 @ 0x1805652B0 (sub_1805652B0.c)
 *     sub_180569EB0 @ 0x180569EB0 (sub_180569EB0.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057DA6C(__int64 a1, __int64 a2, __int64 a3))(__int64, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_180700E98;
  if ( qword_180700E98 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E98, "ImageList_GetIconSize");
    result = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_180700E98;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, __int64))result(a1, a2, a3);
  return result;
}
