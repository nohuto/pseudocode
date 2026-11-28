/*
 * XREFs of ?DUI_ShellStyleSheet_GetSheetCB@@YGPAVValue@DirectUI@@PBGPAX@Z @ 0x698E4550
 * Callers:
 *     ?s_GetSheetCallback@CControlPanelCategoryModuleInner@@CGPAVValue@DirectUI@@PBGPAX@Z @ 0x698E44C0 (-s_GetSheetCallback@CControlPanelCategoryModuleInner@@CGPAVValue@DirectUI@@PBGPAX@Z.c)
 *     ?s_GetSheetCallback@CCommandModuleInner@@CGPAVValue@DirectUI@@PBGPAX@Z @ 0x698E44F0 (-s_GetSheetCallback@CCommandModuleInner@@CGPAVValue@DirectUI@@PBGPAX@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Value *__stdcall DUI_ShellStyleSheet_GetSheetCB(const unsigned __int16 *a1, void *a2)
{
  DirectUI::DUIXmlParser *Value; // eax
  struct DirectUI::Value *v4; // [esp+0h] [ebp-4h] BYREF

  v4 = 0;
  Value = (DirectUI::DUIXmlParser *)TlsGetValue(g_dwSlotShellStyleSheet);
  if ( Value )
    DirectUI::DUIXmlParser::GetSheet(Value, a1, &v4);
  return v4;
}
