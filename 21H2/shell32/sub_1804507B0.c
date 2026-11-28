/*
 * XREFs of sub_1804507B0 @ 0x1804507B0
 * Callers:
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044F3DC @ 0x18044F3DC (sub_18044F3DC.c)
 *     sub_180451F24 @ 0x180451F24 (sub_180451F24.c)
 *     sub_180455430 @ 0x180455430 (sub_180455430.c)
 */

__int64 __fastcall sub_1804507B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF

  result = sub_18044F3DC(a1, a2);
  if ( !(_DWORD)result )
  {
    result = sub_180451F24(a1, a2, v5);
    if ( (int)result >= 0 )
    {
      result = sub_180043CB0(*(_QWORD *)(a1 + 16), 0x7FFFFFFF, v5);
      if ( (_DWORD)result == -1 )
        return sub_180455430(v5, 0LL);
    }
  }
  return result;
}
