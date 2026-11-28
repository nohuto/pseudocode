/*
 * XREFs of ?s_GetSheetCallback@CControlPanelCategoryModuleInner@@CGPAVValue@DirectUI@@PBGPAX@Z @ 0x698E44C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_ShellStyleSheet_GetSheetCB@@YGPAVValue@DirectUI@@PBGPAX@Z @ 0x698E4550 (-DUI_ShellStyleSheet_GetSheetCB@@YGPAVValue@DirectUI@@PBGPAX@Z.c)
 */

struct DirectUI::Value *__stdcall CControlPanelCategoryModuleInner::s_GetSheetCallback(LPCWSTR pszStr2, void *a2)
{
  const unsigned __int16 *v2; // esi

  v2 = pszStr2;
  if ( !StrCmpICW(L"TaskButtonStylePlaceholder", pszStr2) )
    v2 = L"CPLTopViewButtonStyle";
  return DUI_ShellStyleSheet_GetSheetCB(v2, 0);
}
