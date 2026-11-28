/*
 * XREFs of sub_18058B9A4 @ 0x18058B9A4
 * Callers:
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 * Callees:
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1805AC378 @ 0x1805AC378 (sub_1805AC378.c)
 */

__int64 *__fastcall sub_18058B9A4(__int64 *lpMem)
{
  void *v2; // rdi

  if ( *lpMem )
  {
    if ( !(unsigned __int8)sub_1805AC378() )
    {
      v2 = (void *)*lpMem;
      if ( *lpMem )
      {
        sub_18005D5B0(*lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
        sub_180054C10(v2);
        *lpMem = 0LL;
        sub_180054C10(0LL);
        *lpMem = 0LL;
      }
    }
  }
  sub_180069DF0(lpMem);
  return lpMem;
}
