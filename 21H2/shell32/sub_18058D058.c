/*
 * XREFs of sub_18058D058 @ 0x18058D058
 * Callers:
 *     sub_18058D0D8 @ 0x18058D0D8 (sub_18058D0D8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18058D058(LPCWCH lpString1)
{
  bool v1; // bl
  unsigned __int64 i; // rdi

  v1 = 0;
  for ( i = 0LL; i < 19; ++i )
  {
    if ( v1 )
      break;
    v1 = CompareStringOrdinal(lpString1, -1, off_180601A10[i], -1, 1) == 2;
  }
  return v1;
}
