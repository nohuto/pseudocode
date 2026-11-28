/*
 * XREFs of sub_18000B2C8 @ 0x18000B2C8
 * Callers:
 *     sub_18000A730 @ 0x18000A730 (sub_18000A730.c)
 *     sub_18058DFF0 @ 0x18058DFF0 (sub_18058DFF0.c)
 * Callees:
 *     sub_18001E3C8 @ 0x18001E3C8 (sub_18001E3C8.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

void **__fastcall sub_18000B2C8(void **lpMem)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = *lpMem;
  if ( v2 )
  {
    v3 = 0LL;
    if ( lpMem[1] )
    {
      do
        sub_18001E3C8((char *)*lpMem + 8 * v3++);
      while ( v3 < (unsigned __int64)lpMem[1] );
      v2 = *lpMem;
    }
    CoTaskMemFree(v2);
    *lpMem = 0LL;
  }
  lpMem[1] = 0LL;
  lpMem[3] = 0LL;
  sub_180069DF0(lpMem);
  return lpMem;
}
