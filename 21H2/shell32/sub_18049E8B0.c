/*
 * XREFs of sub_18049E8B0 @ 0x18049E8B0
 * Callers:
 *     sub_18049EB00 @ 0x18049EB00 (sub_18049EB00.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18049F060 @ 0x18049F060 (sub_18049F060.c)
 */

__int64 __fastcall sub_18049E8B0(_QWORD *a1)
{
  --dword_1807026C0;
  *a1 = &off_1805EE6C0;
  a1[4] = &off_1805EE6A8;
  a1[6] = off_1805EE668;
  sub_18049F060(a1 + 8);
  sub_180018090(a1 + 7);
  return sub_18049E904(a1);
}
