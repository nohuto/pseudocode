/*
 * XREFs of ?s_GetSheetCallback@CCommandModuleInner@@CGPAVValue@DirectUI@@PBGPAX@Z @ 0x698E44F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_ShellStyleSheet_GetSheetCB@@YGPAVValue@DirectUI@@PBGPAX@Z @ 0x698E4550 (-DUI_ShellStyleSheet_GetSheetCB@@YGPAVValue@DirectUI@@PBGPAX@Z.c)
 */

struct DirectUI::Value *__stdcall CCommandModuleInner::s_GetSheetCallback(LPCWSTR pszStr2, _DWORD *a2)
{
  const unsigned __int16 *v2; // esi

  v2 = pszStr2;
  if ( a2 )
  {
    if ( StrCmpICW(L"SplitButtonStylePlaceholder", pszStr2) )
    {
      if ( !StrCmpICW(L"TaskButtonStylePlaceholder", pszStr2) )
        v2 = *(const unsigned __int16 **)(a2[2] + 200);
    }
    else
    {
      v2 = *(const unsigned __int16 **)(a2[2] + 188);
    }
  }
  return DUI_ShellStyleSheet_GetSheetCB(v2, 0);
}
