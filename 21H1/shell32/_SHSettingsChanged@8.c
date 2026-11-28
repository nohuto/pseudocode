/*
 * XREFs of _SHSettingsChanged@8 @ 0x69915930
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall SHSettingsChanged(int a1, LPCWSTR pszStr2)
{
  if ( !a1 && !pszStr2
    || pszStr2
    && (!StrCmpICW(L"Policy", pszStr2) || !StrCmpICW(L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies", pszStr2)) )
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_RESTRICTIONS);
  }
}
