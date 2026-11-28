/*
 * XREFs of sub_1803C964C @ 0x1803C964C
 * Callers:
 *     sub_1803CB1B0 @ 0x1803CB1B0 (sub_1803CB1B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C964C(LPCWSTR lpString1)
{
  LPCWSTR *v2; // rdi
  unsigned int v3; // ebx

  v2 = (LPCWSTR *)&off_1805F9F68;
  v3 = 0;
  while ( lstrcmpiW(lpString1, *v2) )
  {
    ++v3;
    v2 += 2;
    if ( v3 >= 3 )
      return 3LL;
  }
  return *((unsigned int *)&unk_1805F9F60 + 4 * (int)v3);
}
