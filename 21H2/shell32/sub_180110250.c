/*
 * XREFs of sub_180110250 @ 0x180110250
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180110250(DirectUI::DUIXmlParser **lpMem)
{
  DirectUI::DUIXmlParser::Destroy(lpMem[1]);
  sub_18011498C(lpMem);
  return 1LL;
}
