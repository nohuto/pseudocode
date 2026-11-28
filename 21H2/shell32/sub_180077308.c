/*
 * XREFs of sub_180077308 @ 0x180077308
 * Callers:
 *     sub_18001C570 @ 0x18001C570 (sub_18001C570.c)
 *     sub_1800771C0 @ 0x1800771C0 (sub_1800771C0.c)
 * Callees:
 *     sub_180077440 @ 0x180077440 (sub_180077440.c)
 */

__int64 __fastcall sub_180077308(struct DirectUI::Element *a1, HWND a2)
{
  signed int v4; // ebx
  DirectUI::DUIXmlParser *Value; // rax
  LPVOID lpTlsValue; // [rsp+50h] [rbp+18h] BYREF
  HMODULE hLibModule; // [rsp+58h] [rbp+20h] BYREF

  v4 = DirectUI::DUIXmlParser::Create(
         (struct DirectUI::DUIXmlParser **)&lpTlsValue,
         0LL,
         0LL,
         (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))FreeIconList,
         0LL);
  if ( v4 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)lpTlsValue, a2);
    v4 = sub_180077440(&hLibModule);
    if ( v4 < 0 )
      goto LABEL_10;
    EnterCriticalSection(&stru_180704C48);
    v4 = DirectUI::DUIXmlParser::SetPreprocessedXML(
           (DirectUI::DUIXmlParser *)lpTlsValue,
           (const unsigned __int16 *)qword_1807027B8,
           hLibModule,
           (HINSTANCE)&_ImageBase);
    LeaveCriticalSection(&stru_180704C48);
    FreeLibrary(hLibModule);
    if ( v4 < 0 )
      goto LABEL_10;
    Value = (DirectUI::DUIXmlParser *)TlsGetValue(dword_180700AC8);
    if ( Value )
      DirectUI::DUIXmlParser::Destroy(Value);
    v4 = !TlsSetValue(dword_180700AC8, lpTlsValue) ? 0x80004005 : 0;
    if ( a1 )
      DirectUI::DUIXmlParser::UpdateSheets((DirectUI::DUIXmlParser *)lpTlsValue, a1);
    if ( v4 < 0 )
LABEL_10:
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)lpTlsValue);
  }
  return (unsigned int)v4;
}
