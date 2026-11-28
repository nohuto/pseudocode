/*
 * XREFs of sub_180288234 @ 0x180288234
 * Callers:
 *     sub_180288A70 @ 0x180288A70 (sub_180288A70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180287D54 @ 0x180287D54 (sub_180287D54.c)
 */

__int64 __fastcall sub_180288234(IUnknown *a1, _DWORD *a2)
{
  __int64 result; // rax
  BOOL v4; // [rsp+30h] [rbp-28h] BYREF
  DWORD v5; // [rsp+34h] [rbp-24h] BYREF
  DWORD v6; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 2;
  result = sub_180287D54(a1, 0LL, &v5, &v6, &v4);
  if ( (int)result >= 0 && v4 && (((v5 - 2) & 0xFFFFFFFD) == 0 || v5 == 1 && v6 != 4) )
    *a2 = 0;
  return result;
}
