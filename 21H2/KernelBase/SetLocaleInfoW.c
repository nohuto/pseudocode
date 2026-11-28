/*
 * XREFs of SetLocaleInfoW @ 0x1800ED900
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x180004D80 (CheckGroupPolicyEnabled.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800ECB58 (SetLocaleInfoHelper.c)
 */

BOOL __stdcall SetLocaleInfoW(LCID Locale, LCTYPE LCType, LPCWSTR lpLCData)
{
  int *v4; // rdi
  DWORD v5; // ecx
  LCID v7; // [rsp+40h] [rbp+8h] BYREF
  LCTYPE Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = LCType;
  v7 = Locale;
  v4 = (int *)NlsValidateLocale(&v7, 0);
  if ( !v4 || !lpLCData )
  {
    v5 = 87;
    goto LABEL_8;
  }
  if ( (unsigned int)CheckGroupPolicyEnabled((__int64)L"PreventUserOverrides", 1) )
  {
    v5 = 1260;
LABEL_8:
    SetLastError_0(v5);
    return 0;
  }
  Buffer &= ~0x40000000u;
  if ( (unsigned int)SetLocaleInfoHelper(v4, Buffer, (__int16 *)lpLCData) )
  {
    RtlPublishWnfStateData(WNF_NLS_LOCALE_INFO_CHANGED, 0LL, &Buffer, 4u, 0LL);
    RtlPublishWnfStateData(WNF_GLOB_GLOBALIZATION_PREFERENCES_CHANGED, 0LL, 0LL, 0, 0LL);
    return 1;
  }
  return 0;
}
