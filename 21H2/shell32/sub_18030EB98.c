/*
 * XREFs of sub_18030EB98 @ 0x18030EB98
 * Callers:
 *     sub_18030D260 @ 0x18030D260 (sub_18030D260.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18030EB98(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, LPRECT lprc)
{
  int yBottom; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+34h] [rbp-34h] BYREF
  __int64 xRight; // [rsp+38h] [rbp-30h] BYREF

  xRight = a4;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, int *))(*(_QWORD *)a2 + 264LL))(
         a2,
         a3,
         0LL,
         &v8,
         &yBottom) >= 0
    || (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a2 + 128LL))(a2, &v8, &yBottom) >= 0 )
  {
    SetRect(lprc, 0, 0, v8, yBottom);
    PathAddBackslashW_0((LPWSTR)&xRight);
  }
  else
  {
    SetRect(lprc, 0, 0, xRight, SHIDWORD(xRight));
  }
  return 0LL;
}
