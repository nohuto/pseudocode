/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CD22C
 * Callers:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CC99B (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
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
  float v11; // [esp+1Ch] [ebp-8h]
  float v12; // [esp+1Ch] [ebp-8h]
  struct DirectUI::DUIXmlParser *v13; // [esp+20h] [ebp-4h] BYREF

  *a5 = 0;
  v8 = DirectUI::DUIXmlParser::Create(
         &v13,
         0,
         0,
         (void (__stdcall *)(const unsigned __int16 *, const unsigned __int16 *, int, void *))DUI_ParserErrorCallback,
         0);
  if ( v8 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(v13, a4);
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(v13, 0);
      v11 = (float)(int)a3;
      v12 = v11 / 100.0;
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(v13, v12);
    }
    v8 = DirectUI::DUIXmlParser::SetXMLFromResource(v13, (const unsigned __int16 *)a1, a2, (HINSTANCE)&_ImageBase);
    if ( v8 < 0 )
      DirectUI::DUIXmlParser::Destroy(v13);
    else
      *a5 = v13;
  }
  return v8;
}
