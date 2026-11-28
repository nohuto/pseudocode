/*
 * XREFs of sub_1803FC2E4 @ 0x1803FC2E4
 * Callers:
 *     sub_180400A70 @ 0x180400A70 (sub_180400A70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804001C0 @ 0x1804001C0 (sub_1804001C0.c)
 */

__int64 __fastcall sub_1803FC2E4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0xE0uLL);
  if ( !v5 )
    return 2147942414LL;
  v9 = 3;
  *v5 = stru_18061F420;
  v5[1] = xmmword_1806636D8;
  v5[2] = xmmword_18061F430;
  sub_1804001C0(v6, &v9, v5);
  *a2 = 14;
  result = 0LL;
  *a3 = v8;
  return result;
}
