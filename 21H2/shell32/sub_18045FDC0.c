/*
 * XREFs of sub_18045FDC0 @ 0x18045FDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_18045FDC0(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_180034C40((__int64 *)(a1 + 56));
  return 1LL;
}
