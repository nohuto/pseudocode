/*
 * XREFs of sub_180234F00 @ 0x180234F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180234F00(__int64 a1)
{
  HRESULT result; // eax

  result = CoCreateInstance(&stru_180678588, 0LL, 1u, &stru_1806518E0, (LPVOID *)(a1 + 8));
  if ( result == -2147023834 )
  {
    *(_DWORD *)(a1 + 20) = 1;
    result = 0;
    *(_DWORD *)(a1 + 16) = 1;
  }
  if ( result < 0 )
    *(_DWORD *)(a1 + 16) = 1;
  return result;
}
