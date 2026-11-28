/*
 * XREFs of sub_180478694 @ 0x180478694
 * Callers:
 *     sub_1804793F0 @ 0x1804793F0 (sub_1804793F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_180478694(_BYTE *a1, __int64 a2, _SID_IDENTIFIER_AUTHORITY *a3)
{
  __int64 v4; // r9
  int v5; // edx
  unsigned int v6; // ebx
  BOOL IsMember; // [rsp+80h] [rbp-28h] BYREF
  PSID SidToCheck; // [rsp+88h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  *a1 = 0;
  SidToCheck = 0LL;
  if ( !AllocateAndInitializeSid(
          a3,
          2u,
          0x20u,
          0x222u,
          _mm_cvtsi128_si32((__m128i)0LL),
          _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)),
          _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)),
          _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12)),
          0,
          0,
          &SidToCheck) )
  {
    v5 = 466;
LABEL_5:
    v6 = sub_1801DF678((int)retaddr, v5, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h", v4);
    goto LABEL_7;
  }
  if ( !CheckTokenMembership(0LL, SidToCheck, &IsMember) )
  {
    v5 = 469;
    goto LABEL_5;
  }
  *a1 = IsMember;
  v6 = 0;
LABEL_7:
  if ( SidToCheck )
    FreeSid(SidToCheck);
  return v6;
}
