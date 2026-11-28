/*
 * XREFs of sub_18020E670 @ 0x18020E670
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020BFFC @ 0x18020BFFC (sub_18020BFFC.c)
 */

__int64 __fastcall sub_18020E670(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax

  v4 = sub_18020BFFC();
  return sub_18021FC4C(a1 - 8, a2, v4);
}
