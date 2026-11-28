/*
 * XREFs of sub_18059D2F8 @ 0x18059D2F8
 * Callers:
 *     sub_18059DA50 @ 0x18059DA50 (sub_18059DA50.c)
 *     sub_18059DDEC @ 0x18059DDEC (sub_18059DDEC.c)
 *     sub_18059EBC0 @ 0x18059EBC0 (sub_18059EBC0.c)
 *     sub_18059EF7F @ 0x18059EF7F (sub_18059EF7F.c)
 *     sub_1805A09F8 @ 0x1805A09F8 (sub_1805A09F8.c)
 *     sub_1805A3398 @ 0x1805A3398 (sub_1805A3398.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18059D274 @ 0x18059D274 (sub_18059D274.c)
 *     sub_18059D608 @ 0x18059D608 (sub_18059D608.c)
 *     sub_18059E7D0 @ 0x18059E7D0 (sub_18059E7D0.c)
 */

void __fastcall sub_18059D2F8(__int64 a1)
{
  *(_QWORD *)a1 = off_1805CFE98;
  sub_18059D608();
  sub_18059E7D0(a1 + 304);
  sub_18059D274((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
}
