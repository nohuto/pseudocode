/*
 * XREFs of sub_18033DC40 @ 0x18033DC40
 * Callers:
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033DC40(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)a1);
  *(_DWORD *)(a1 + 24) = 0;
  return sub_180035558((__int64 *)(a1 + 8));
}
