/*
 * XREFs of sub_18010DA30 @ 0x18010DA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010DA30(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  return 1LL;
}
