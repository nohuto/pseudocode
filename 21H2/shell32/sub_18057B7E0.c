/*
 * XREFs of sub_18057B7E0 @ 0x18057B7E0
 * Callers:
 *     sub_180446AC0 @ 0x180446AC0 (sub_180446AC0.c)
 *     sub_18057C66C @ 0x18057C66C (sub_18057C66C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057B600 @ 0x18057B600 (sub_18057B600.c)
 *     sub_18057B854 @ 0x18057B854 (sub_18057B854.c)
 */

__int64 __fastcall sub_18057B7E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  IID v6; // [rsp+28h] [rbp-20h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  result = sub_18057B600(&v6);
  if ( (int)result >= 0 )
    return sub_18057B854(&v6, a1, a2, v5);
  return result;
}
