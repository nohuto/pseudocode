/*
 * XREFs of sub_180106390 @ 0x180106390
 * Callers:
 *     sub_180106380 @ 0x180106380 (sub_180106380.c)
 *     sub_1802B61B0 @ 0x1802B61B0 (sub_1802B61B0.c)
 *     sub_1802B61C0 @ 0x1802B61C0 (sub_1802B61C0.c)
 *     sub_1802B6380 @ 0x1802B6380 (sub_1802B6380.c)
 *     sub_1802B6390 @ 0x1802B6390 (sub_1802B6390.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180106390(LPWSTR *ppwsz, LPCWSTR psz, int a3)
{
  HRESULT result; // eax

  result = 1;
  if ( !*ppwsz && *((int *)ppwsz + 2) < 0 )
  {
    *((_DWORD *)ppwsz + 2) = a3;
    if ( psz )
    {
      return SHStrDupW(psz, ppwsz);
    }
    else
    {
      *ppwsz = 0LL;
      return 0;
    }
  }
  return result;
}
