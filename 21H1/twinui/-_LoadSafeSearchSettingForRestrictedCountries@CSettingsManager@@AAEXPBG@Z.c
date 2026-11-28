/*
 * XREFs of ?_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AAEXPBG@Z @ 0x1021375B
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z @ 0x10212E34 (-RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CSettingsManager::_LoadSafeSearchSettingForRestrictedCountries(
        CSettingsManager *this,
        const WCHAR *lpString1)
{
  int v3; // esi

  v3 = 0;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)(&CSettingsManager::c_pszRestrictedCountryCodeList)[v3], -1, 1) != 2 )
  {
    if ( (unsigned int)++v3 >= 27 )
      return;
  }
  *((_DWORD *)this + 14) = 1;
}
