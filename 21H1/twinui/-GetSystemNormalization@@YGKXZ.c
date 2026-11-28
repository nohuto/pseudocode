/*
 * XREFs of ?GetSystemNormalization@@YGKXZ @ 0x1030C0BB
 * Callers:
 *     ?GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z @ 0x1030AF27 (-GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x1030CED0 (-Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     ?GetDefaultDiacriticSensitivity@@YGHG@Z @ 0x1030B44A (-GetDefaultDiacriticSensitivity@@YGHG@Z.c)
 *     ?GetSystemPreferredLocale@@YGKXZ @ 0x1030C14A (-GetSystemPreferredLocale@@YGKXZ.c)
 */

unsigned int __stdcall GetSystemNormalization()
{
  __int16 SystemPreferredLocale; // ax
  int v1; // eax
  DWORD pcbData; // [esp+0h] [ebp-8h] BYREF
  int pvData; // [esp+4h] [ebp-4h] BYREF

  if ( !g_dwNormalization || GetTickCount() - g_dwTicksNormalization > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows Search",
           L"SystemIndexNormalization",
           0x18u,
           0,
           &pvData,
           &pcbData)
      && (pvData = 1,
          SystemPreferredLocale = GetSystemPreferredLocale(),
          GetDefaultDiacriticSensitivity(SystemPreferredLocale)) )
    {
      v1 = pvData | 2;
      pvData |= 2u;
    }
    else
    {
      v1 = pvData;
    }
    g_dwNormalization = v1;
    g_dwTicksNormalization = GetTickCount();
  }
  return g_dwNormalization;
}
