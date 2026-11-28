/*
 * XREFs of sub_18049F310 @ 0x18049F310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_18049F310(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  *(_QWORD *)(a1 + 144) = 0LL;
  sub_180034C40((__int64 *)(a1 + 56));
  return 0LL;
}
