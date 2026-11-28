/*
 * XREFs of sub_180475C58 @ 0x180475C58
 * Callers:
 *     sub_1804760BC @ 0x1804760BC (sub_1804760BC.c)
 *     sub_180476394 @ 0x180476394 (sub_180476394.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180475C58(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax

  v4 = DirectUI::Element::HeightProp();
  return sub_180475C94(a1, v4, a2);
}
