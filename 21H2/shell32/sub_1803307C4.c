/*
 * XREFs of sub_1803307C4 @ 0x1803307C4
 * Callers:
 *     sub_180333D98 @ 0x180333D98 (sub_180333D98.c)
 *     sub_180333F7C @ 0x180333F7C (sub_180333F7C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803307C4(__int64 a1)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)(a1 + 344);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&stru_1806782C8, 0LL, 4u, &stru_180623550, ppv);
  return result;
}
