/*
 * XREFs of ?_CreateParser@CProgressDialogUI@@AAEJXZ @ 0x69BC1C6F
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AAEJPAUHWND__@@@Z @ 0x69BC31CF (-_Setup@CProgressDialogUI@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CProgressDialogUI::_CreateParser(struct DirectUI::DUIXmlParser **this)
{
  DirectUI::DUIXmlParser **v1; // esi
  int result; // eax

  v1 = this + 47;
  result = DirectUI::DUIXmlParser::Create(
             this + 47,
             0,
             0,
             (void (__stdcall *)(const unsigned __int16 *, const unsigned __int16 *, int, void *))DUIParserError,
             0);
  if ( result >= 0 )
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x2Au, g_hinst, (HINSTANCE)&_ImageBase);
  return result;
}
