/*
 * XREFs of sub_18043F940 @ 0x18043F940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 */

HRESULT __fastcall sub_18043F940(__int64 a1)
{
  HRESULT result; // eax
  LPVOID *ppv; // rbx

  result = 0;
  ppv = (LPVOID *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    sub_180018090((__int64 *)(a1 + 16));
    return CoCreateInstance(&stru_180625CE0, 0LL, 1u, &stru_18061F018, ppv);
  }
  return result;
}
