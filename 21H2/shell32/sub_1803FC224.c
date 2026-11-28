/*
 * XREFs of sub_1803FC224 @ 0x1803FC224
 * Callers:
 *     sub_1804009E0 @ 0x1804009E0 (sub_1804009E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804000D4 @ 0x1804000D4 (sub_1804000D4.c)
 */

__int64 __fastcall sub_1803FC224(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0xF0uLL);
  if ( !v5 )
    return 2147942414LL;
  v9 = 5;
  *v5 = xmmword_180635F30;
  v5[1] = xmmword_18061F430;
  v5[2] = xmmword_180635F40;
  v5[3] = xmmword_1806637A0;
  v5[4] = xmmword_180634E40;
  sub_1804000D4(v6, &v9, v5);
  *a2 = 15;
  result = 0LL;
  *a3 = v8;
  return result;
}
