/*
 * XREFs of sub_18006E058 @ 0x18006E058
 * Callers:
 *     sub_18006DECC @ 0x18006DECC (sub_18006DECC.c)
 * Callees:
 *     sub_180038634 @ 0x180038634 (sub_180038634.c)
 *     sub_18006E0A4 @ 0x18006E0A4 (sub_18006E0A4.c)
 */

__int64 __fastcall sub_18006E058(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  sub_180038634(a1);
  sub_18006E0A4(a1 + 8);
  *(_QWORD *)(a1 + 32) = 0LL;
  *v2 = off_1805BA020;
  *(_QWORD *)a1 = off_1805BA050;
  result = a1;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
