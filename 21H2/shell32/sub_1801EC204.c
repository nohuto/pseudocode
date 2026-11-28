/*
 * XREFs of sub_1801EC204 @ 0x1801EC204
 * Callers:
 *     sub_180449DA8 @ 0x180449DA8 (sub_180449DA8.c)
 *     sub_18044B288 @ 0x18044B288 (sub_18044B288.c)
 * Callees:
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F7A8C @ 0x1801F7A8C (sub_1801F7A8C.c)
 */

__int64 __fastcall sub_1801EC204(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _WORD v6[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_1800FEAD0(a1, v6);
  if ( (int)result >= 0 )
    return sub_1801F7A8C(v6, a2, a3);
  return result;
}
