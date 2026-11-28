/*
 * XREFs of sub_18058B910 @ 0x18058B910
 * Callers:
 *     sub_18058C0B8 @ 0x18058C0B8 (sub_18058C0B8.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 *     sub_1805AC378 @ 0x1805AC378 (sub_1805AC378.c)
 */

__int64 __fastcall sub_18058B910(__int64 a1)
{
  __int64 result; // rax

  sub_18058BFE8(*(_QWORD *)(a1 + 8));
  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    sub_180049370(*(LPVOID *)(a1 + 16), (unsigned int (__fastcall *)(_QWORD, __int64))sub_18058B890, 0LL);
    *(_QWORD *)(a1 + 16) = 0LL;
    return 0LL;
  }
  return result;
}
