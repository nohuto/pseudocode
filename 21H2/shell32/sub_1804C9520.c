/*
 * XREFs of sub_1804C9520 @ 0x1804C9520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C9300 @ 0x1804C9300 (sub_1804C9300.c)
 *     sub_1804C9E64 @ 0x1804C9E64 (sub_1804C9E64.c)
 */

__int64 __fastcall sub_1804C9520(__int64 a1, __int64 a2, int a3, _WORD *a4)
{
  __int64 result; // rax
  _WORD v8[40]; // [rsp+30h] [rbp-78h] BYREF

  result = sub_1804C9E64(a1, a2, v8);
  if ( (int)result >= 0 )
    return sub_1804C9300(a1, 2, v8, a3, a4);
  return result;
}
