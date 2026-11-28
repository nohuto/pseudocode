/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0238
 * Callers:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 * Callees:
 *     <none>
 */

int __userpurge _DUI_CreateParserFromResourceNoCallback@<eax>(
        unsigned __int16 a1@<dx>,
        HINSTANCE a2@<ecx>,
        HINSTANCE a3,
        HWND a4,
        _DWORD *a5,
        HWND a6,
        struct DirectUI::DUIXmlParser **a7)
{
  int v8; // esi
  struct DirectUI::DUIXmlParser *v11; // [esp+10h] [ebp-4h] BYREF

  *a5 = 0;
  v8 = DirectUI::DUIXmlParser::Create(
         &v11,
         0,
         0,
         (void (__stdcall *)(const unsigned __int16 *, const unsigned __int16 *, int, void *))DUIParserError,
         0);
  if ( v8 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(v11, a4);
    v8 = DirectUI::DUIXmlParser::SetXMLFromResource(v11, (const unsigned __int16 *)a1, a2, (HINSTANCE)&_ImageBase);
    if ( v8 < 0 )
      DirectUI::DUIXmlParser::Destroy(v11);
    else
      *a5 = v11;
  }
  return v8;
}
