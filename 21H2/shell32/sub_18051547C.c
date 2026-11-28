/*
 * XREFs of sub_18051547C @ 0x18051547C
 * Callers:
 *     sub_180515018 @ 0x180515018 (sub_180515018.c)
 * Callees:
 *     sub_1805155AC @ 0x1805155AC (sub_1805155AC.c)
 */

__int64 __fastcall sub_18051547C(__int64 a1, __int64 a2)
{
  int v2; // ebx
  const wchar_t *i; // rdi

  v2 = 0;
  for ( i = L"_ ~"; !(unsigned int)sub_1805155AC(*i, a1, a2); ++i )
  {
    if ( (unsigned int)++v2 >= 3 )
      return 0LL;
  }
  return asc_180673030[v2];
}
