/*
 * XREFs of sub_18045FE40 @ 0x18045FE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045FE40(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  return 1LL;
}
