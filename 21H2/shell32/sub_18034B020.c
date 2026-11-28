/*
 * XREFs of sub_18034B020 @ 0x18034B020
 * Callers:
 *     sub_18034B180 @ 0x18034B180 (sub_18034B180.c)
 * Callees:
 *     sub_18034AEF4 @ 0x18034AEF4 (sub_18034AEF4.c)
 */

void __fastcall sub_18034B020(__int64 *a1)
{
  DirectUI::DUIXmlParser *v2; // rcx

  *a1 = (__int64)&off_1805DFE80;
  a1[25] = (__int64)off_1805DFFF8;
  a1[26] = (__int64)off_1805DFE20;
  a1[28] = (__int64)off_1805DFE48;
  v2 = (DirectUI::DUIXmlParser *)a1[44];
  if ( v2 )
  {
    DirectUI::DUIXmlParser::Destroy(v2);
    a1[44] = 0LL;
  }
  sub_18034AEF4(a1 + 45);
  sub_18034AEF4(a1 + 46);
  sub_1800F0414((DirectUI::Element *)a1);
}
