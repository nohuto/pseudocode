/*
 * XREFs of sub_180404150 @ 0x180404150
 * Callers:
 *     sub_1803FCE38 @ 0x1803FCE38 (sub_1803FCE38.c)
 *     sub_1803FCF10 @ 0x1803FCF10 (sub_1803FCF10.c)
 *     sub_1803FCFF8 @ 0x1803FCFF8 (sub_1803FCFF8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180200448 @ 0x180200448 (sub_180200448.c)
 *     sub_180247438 @ 0x180247438 (sub_180247438.c)
 *     sub_180407BFC @ 0x180407BFC (sub_180407BFC.c)
 */

__int64 __fastcall sub_180404150(__int64 a1, const WCHAR *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = a2;
  sub_180200448((__int64 *)(a1 + 48), a3);
  *(_DWORD *)(a1 + 68) = a4;
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
      v7 = *(_QWORD *)(a1 + 56);
    }
    v9 = v7;
    *(_QWORD *)(a1 + 56) = a5;
    sub_18001757C(&v9);
  }
  sub_180407BFC(a1);
  return sub_180247438(a1 + 40, &v10);
}
