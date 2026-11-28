/*
 * XREFs of ?DUI_ShellStyleSheet_GetSheetCB@@YGPAVValue@DirectUI@@PBGPAX@Z @ 0x103CCEE0
 * Callers:
 *     <none>
 * Callees:
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 */

struct DirectUI::Value *__stdcall DUI_ShellStyleSheet_GetSheetCB(const unsigned __int16 *a1, void *a2)
{
  DirectUI::DUIXmlParser *Value; // eax
  struct DirectUI::Value *v4; // [esp+0h] [ebp-4h] BYREF

  v4 = 0;
  Value = (DirectUI::DUIXmlParser *)TlsGetValue(0xFFFFFFFF);
  if ( Value )
    DirectUI::DUIXmlParser::GetSheet(Value, a1, &v4);
  return v4;
}
