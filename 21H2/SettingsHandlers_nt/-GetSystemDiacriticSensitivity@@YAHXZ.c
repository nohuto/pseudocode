/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x1801C4B0C
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801C6070 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x1801C7ACC (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801C7C54 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 GetSystemDiacriticSensitivity(void)
{
  LCID v0; // eax
  int v1; // edx
  __int64 v2; // r8
  int v3; // eax
  int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  ULONG pcchLanguagesBuffer; // [rsp+48h] [rbp-B8h] BYREF
  ULONG pulNumLanguages; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR LocaleName[88]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszLanguagesBuffer[256]; // [rsp+100h] [rbp+0h] BYREF

  if ( !g_dwNormalization || GetTickCount() - g_dwTicksNormalization > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows Search",
            L"SystemIndexNormalization",
            0x18u,
            0LL,
            &pvData,
            &pcbData) )
      goto LABEL_18;
    pvData = 1;
    pcchLanguagesBuffer = 256;
    if ( !GetSystemPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
      || !pulNumLanguages
      || ResolveLocaleName(pwszLanguagesBuffer, LocaleName, 85) <= 0 )
    {
      goto LABEL_10;
    }
    v0 = LocaleNameToLCID(LocaleName, 0);
    if ( v0 == 4096 )
      v0 = 127;
    if ( !v0 )
LABEL_10:
      LOWORD(v0) = GetSystemDefaultLCID();
    v1 = 0;
    v2 = 0LL;
    do
    {
      if ( (unsigned int)v2 >= 0x44 )
        break;
      if ( (_WORD)v0 == word_1802D4E70[v2] )
        v1 = 1;
      v2 = (unsigned int)(v2 + 1);
    }
    while ( !v1 );
    if ( v1 )
    {
      v3 = pvData | 2;
      pvData |= 2u;
    }
    else
    {
LABEL_18:
      v3 = pvData;
    }
    g_dwNormalization = v3;
    g_dwTicksNormalization = GetTickCount();
  }
  return (g_dwNormalization >> 1) & 1;
}
