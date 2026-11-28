/*
 * XREFs of sub_1803F6F5C @ 0x1803F6F5C
 * Callers:
 *     sub_1803F8B74 @ 0x1803F8B74 (sub_1803F8B74.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803F6F5C(__int64 a1)
{
  DirectUI::DUIXmlParser **v1; // rbx
  int result; // eax

  v1 = (DirectUI::DUIXmlParser **)(a1 + 304);
  result = DirectUI::DUIXmlParser::Create(
             (struct DirectUI::DUIXmlParser **)(a1 + 304),
             0LL,
             0LL,
             (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))FreeIconList,
             0LL);
  if ( result >= 0 )
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x2Au, hInstance, (HINSTANCE)&_ImageBase);
  return result;
}
