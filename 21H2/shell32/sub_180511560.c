/*
 * XREFs of sub_180511560 @ 0x180511560
 * Callers:
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

int __fastcall sub_180511560(_DWORD *a1, _DWORD *a2)
{
  const WCHAR *v2; // rbp
  WCHAR *v3; // rdi
  __int64 v5; // rsi
  int result; // eax

  v2 = (const WCHAR *)(a2 + 3);
  a1[5] -= a2[2];
  v3 = (WCHAR *)(a1 + 6);
  a1[3] -= *a2;
  v5 = 3LL;
  a1[4] -= a2[1];
  do
  {
    result = CompareStringOrdinal(v2, -1, v3 + 6, -1, 1);
    if ( result == 2 )
    {
      a1[405] |= 4u;
      result = (unsigned int)memset(v3, 0, 0x214uLL);
    }
    v3 += 266;
    --v5;
  }
  while ( v5 );
  return result;
}
