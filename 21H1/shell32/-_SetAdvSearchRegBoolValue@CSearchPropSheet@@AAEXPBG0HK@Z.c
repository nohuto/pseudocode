/*
 * XREFs of ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AAEXPBG0HK@Z @ 0x69C95BE6
 * Callers:
 *     ?_RestoreDefaults@CSearchPropSheet@@AAEXXZ @ 0x69C95B51 (-_RestoreDefaults@CSearchPropSheet@@AAEXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AAEXXZ @ 0x69C95B96 (-_SaveAdvSearchDlg@CSearchPropSheet@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSearchOptionValue@@YGHK@Z @ 0x69A3FA87 (-GetSearchOptionValue@@YGHK@Z.c)
 *     _SendSearchOptionTelemetryFromNonBrowserLocation@12 @ 0x69C95CE3 (_SendSearchOptionTelemetryFromNonBrowserLocation@12.c)
 */

void __thiscall CSearchPropSheet::_SetAdvSearchRegBoolValue(
        LPCWSTR pszSubKey,
        const unsigned __int16 *pszSubKeya,
        const unsigned __int16 *pszValue,
        int a4,
        unsigned int a5)
{
  BOOL pvData; // [esp+Ch] [ebp-8h] BYREF

  if ( (a4 != 0) != (GetSearchOptionValue(a5) != 0) )
    SendSearchOptionTelemetryFromNonBrowserLocation(a4 != 0);
  pvData = a4 != 0;
  SHRegSetValue(HKEY_CURRENT_USER, pszSubKeya, pszValue, 0xFFFF, 4u, &pvData, 4u);
}
