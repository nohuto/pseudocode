/*
 * XREFs of sub_18057D940 @ 0x18057D940
 * Callers:
 *     sub_18028A5D0 @ 0x18028A5D0 (sub_18028A5D0.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057D940(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, _QWORD, int, int, int, int, int, int); // r10

  v10 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int, int, int, int, int))qword_180700EB0;
  if ( qword_180700EB0 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700EB0, "ImageList_DrawEx");
    v10 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int, int, int, int, int))qword_180700EB0;
  }
  if ( v10 )
    return v10(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  else
    return 0LL;
}
