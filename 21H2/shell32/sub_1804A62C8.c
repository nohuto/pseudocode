/*
 * XREFs of sub_1804A62C8 @ 0x1804A62C8
 * Callers:
 *     sub_1804A5740 @ 0x1804A5740 (sub_1804A5740.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804A62C8(__int64 a1)
{
  DirectUI::DUIXmlParser **v1; // rbx
  int result; // eax

  v1 = (DirectUI::DUIXmlParser **)(a1 + 40);
  result = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)(a1 + 40), 0LL, 0LL, 0LL, 0LL);
  if ( result >= 0 )
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x42u, hInstance, (HINSTANCE)&_ImageBase);
  return result;
}
