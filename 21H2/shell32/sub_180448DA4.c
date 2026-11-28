/*
 * XREFs of sub_180448DA4 @ 0x180448DA4
 * Callers:
 *     unknown_libname_119 @ 0x1801622EC (unknown_libname_119.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180448DA4(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)a1);
  }
}
