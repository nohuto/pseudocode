/*
 * XREFs of sub_1805A6B0C @ 0x1805A6B0C
 * Callers:
 *     sub_180161F0A @ 0x180161F0A (sub_180161F0A.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805A6B0C(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    CoTaskMemFree(**(LPVOID **)a1);
    CoTaskMemFree(**(LPVOID **)(a1 + 8));
    CoTaskMemFree(**(LPVOID **)(a1 + 16));
  }
}
