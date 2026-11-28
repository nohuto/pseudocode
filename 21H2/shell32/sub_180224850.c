/*
 * XREFs of sub_180224850 @ 0x180224850
 * Callers:
 *     sub_18020F108 @ 0x18020F108 (sub_18020F108.c)
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_18021DFE4 @ 0x18021DFE4 (sub_18021DFE4.c)
 *     sub_180224788 @ 0x180224788 (sub_180224788.c)
 */

__int64 __fastcall sub_180224850(__int64 a1, int a2, int a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax

  v5 = 0;
  v6 = sub_18021DFE4(a1, a3);
  if ( v6 )
    return (unsigned int)sub_180224788(a1, a2, v6);
  return v5;
}
