/*
 * XREFs of sub_18032C8D4 @ 0x18032C8D4
 * Callers:
 *     sub_180329940 @ 0x180329940 (sub_180329940.c)
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032C8D4(__int64 a1)
{
  bool v1; // zf

  v1 = *(_BYTE *)(a1 + 14) == 0;
  *(_BYTE *)(a1 + 13) = 0;
  return sub_1803390A0(a1, !v1);
}
