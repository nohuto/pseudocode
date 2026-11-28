/*
 * XREFs of sub_1803D5FF0 @ 0x1803D5FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_1803D5FF0(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)a1);
  sub_180034C18((__int64 *)(a1 + 8));
  return 1LL;
}
