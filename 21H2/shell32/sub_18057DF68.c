/*
 * XREFs of sub_18057DF68 @ 0x18057DF68
 * Callers:
 *     sub_1802403CC @ 0x1802403CC (sub_1802403CC.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057DF68(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64, __int64, int, __int64, __int64); // rax

  v8 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, int, __int64, __int64))qword_180700E40;
  if ( qword_180700E40 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E40, "TaskDialog");
    v8 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, int, __int64, __int64))qword_180700E40;
  }
  if ( v8 )
    return v8(a1, a2, a3, a4, a5, a6, a7, a8);
  else
    return 2147500037LL;
}
