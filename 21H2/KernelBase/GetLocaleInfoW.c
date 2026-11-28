/*
 * XREFs of GetLocaleInfoW @ 0x180015F90
 * Callers:
 *     GetGeoInfoW @ 0x18000F700 (GetGeoInfoW.c)
 *     GetLocaleInfoA @ 0x180012CD0 (GetLocaleInfoA.c)
 *     NlsGetCodePageFromLocale @ 0x180012DE8 (NlsGetCodePageFromLocale.c)
 * Callees:
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x18001C960 (GetSystemLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007BD10 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *SystemLocaleHashNode; // rax
  __int64 v10; // rcx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v12; // [rsp+30h] [rbp-E8h] BYREF

  switch ( Locale )
  {
    case 0u:
    case 0x400u:
      goto LABEL_17;
    case 0x800u:
      SystemLocaleHashNode = (_DWORD *)GetSystemLocaleHashNode();
      goto LABEL_11;
    case 0x7Fu:
      SystemLocaleHashNode = (_DWORD *)gpInvLocHashN;
LABEL_11:
      if ( SystemLocaleHashNode )
        goto LABEL_12;
LABEL_18:
      SystemLocaleHashNode = (_DWORD *)GetLocHashNode(Locale, 0);
      if ( !SystemLocaleHashNode )
      {
        if ( !(unsigned int)IsTransientLcid(Locale) )
          goto LABEL_20;
        SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(v10) + 16);
        if ( !SystemLocaleHashNode )
          goto LABEL_20;
      }
      goto LABEL_12;
    case 0xC00u:
LABEL_17:
      SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(Locale) + 16);
      goto LABEL_11;
    case 0x1000u:
      SystemLocaleHashNode = (_DWORD *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_8;
  }
  LocaleName.Buffer = (PWCH)&v12;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0
    || (SystemLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0)) == 0LL )
  {
LABEL_8:
    SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    }
    if ( Locale != *SystemLocaleHashNode )
      goto LABEL_18;
    goto LABEL_11;
  }
LABEL_12:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(SystemLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_20:
  SetLastError_0(0x57u);
  return 0;
}
