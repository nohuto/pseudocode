/*
 * XREFs of sub_1800600B0 @ 0x1800600B0
 * Callers:
 *     sub_18006005C @ 0x18006005C (sub_18006005C.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D3078 @ 0x1804D3078 (sub_1804D3078.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800600B0(__int64 a1)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)(a1 + 432);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&stru_180620918, 0LL, 3u, &stru_180620928, ppv);
  return result;
}
