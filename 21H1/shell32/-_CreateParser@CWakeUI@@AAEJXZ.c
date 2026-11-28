/*
 * XREFs of ?_CreateParser@CWakeUI@@AAEJXZ @ 0x69C42EA7
 * Callers:
 *     ?CreateAndShow@CWakeUI@@UAGJPAUHWND__@@PBGPAUIWakeUIEvents@@@Z @ 0x69C426A0 (-CreateAndShow@CWakeUI@@UAGJPAUHWND__@@PBGPAUIWakeUIEvents@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CWakeUI::_CreateParser(struct DirectUI::DUIXmlParser **this)
{
  DirectUI::DUIXmlParser **v1; // esi
  int result; // eax

  v1 = this + 6;
  result = DirectUI::DUIXmlParser::Create(this + 6, 0, 0, 0, 0);
  if ( result >= 0 )
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x42u, g_hinst, (HINSTANCE)&_ImageBase);
  return result;
}
