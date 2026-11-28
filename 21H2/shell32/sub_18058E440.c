/*
 * XREFs of sub_18058E440 @ 0x18058E440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058E440(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 < 6 )
  {
    *(_OWORD *)a3 = *(__int128 *)((char *)&xmmword_180702BD0 + 20 * a2);
    *(_DWORD *)(a3 + 16) = *((_DWORD *)&xmmword_180702BD0 + 5 * a2 + 4);
    return 0LL;
  }
  return result;
}
