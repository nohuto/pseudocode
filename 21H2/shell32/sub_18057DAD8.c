/*
 * XREFs of sub_18057DAD8 @ 0x18057DAD8
 * Callers:
 *     sub_1803F0784 @ 0x1803F0784 (sub_1803F0784.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057DAD8(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7))(__int64, __int64, _QWORD, _QWORD, int, int, int)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, _QWORD, int, int, int); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int, int, int))qword_180700E88;
  if ( qword_180700E88 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E88, "ImageList_LoadImageW");
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int, int, int))qword_180700E88;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int, int, int))result(a1, a2, a3, a4, a5, a6, a7);
  return result;
}
