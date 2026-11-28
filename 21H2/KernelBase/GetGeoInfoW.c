/*
 * XREFs of GetGeoInfoW @ 0x18000F700
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x18000F6A4 (GetGeoInfoFromGeoId.c)
 *     GetGeoInfoWorker @ 0x18000F7FC (GetGeoInfoWorker.c)
 *     StringCchCopyNW @ 0x1800127CC (StringCchCopyNW.c)
 *     NlsStrLenW @ 0x18001591C (NlsStrLenW.c)
 *     GetLocaleInfoW @ 0x180015F90 (GetLocaleInfoW.c)
 *     GetUserDefaultLCID @ 0x18001B190 (GetUserDefaultLCID.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     NlsConvertIntegerToString @ 0x180037AD4 (NlsConvertIntegerToString.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D670 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v6; // r14
  unsigned __int16 UserDefaultLCID; // di
  __int64 v10; // rax
  const unsigned __int16 *GeoInfoFromGeoId; // rax
  const unsigned __int16 *v12; // rsi
  ULONG v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  WCHAR *v21; // rax
  __int64 v22; // rax
  WCHAR *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  char *v26; // rax
  WCHAR v27; // r9
  WCHAR *v28; // rax
  int v29; // eax
  int v30; // ebx
  int v31[4]; // [rsp+30h] [rbp-A1h] BYREF
  wchar_t LCData[80]; // [rsp+40h] [rbp-91h] BYREF

  v6 = cchData;
  memset_0(LCData, 0, sizeof(LCData));
  UserDefaultLCID = LangId;
  v31[0] = LangId;
  v10 = NlsValidateLocale(v31, 0LL);
  if ( (v6 & 0x80000000) != 0LL || !lpGeoData && (int)v6 > 0 || !v10 )
    goto LABEL_13;
  if ( Location == -1 )
    return 0;
  GeoInfoFromGeoId = (const unsigned __int16 *)GetGeoInfoFromGeoId(Location);
  v12 = GeoInfoFromGeoId;
  if ( !GeoInfoFromGeoId )
  {
LABEL_13:
    v14 = 87;
LABEL_14:
    RtlSetLastWin32Error(v14);
    return 0;
  }
  if ( GeoType == 1 )
  {
    if ( *((_DWORD *)GeoInfoFromGeoId + 13) != 16 )
      return 0;
    v15 = *(unsigned int *)GeoInfoFromGeoId;
    v16 = 0LL;
    goto LABEL_47;
  }
  if ( GeoType != 6 )
  {
    if ( GeoType == 7 )
    {
      if ( !LangId )
        UserDefaultLCID = GetUserDefaultLCID();
      v15 = UserDefaultLCID;
      v17 = UserDefaultLCID;
      if ( UserDefaultLCID < 0x400u )
      {
        v15 = UserDefaultLCID | 0x400u;
        v17 = UserDefaultLCID | 0x400;
      }
      if ( !v17 )
        return 0;
      v18 = 16LL;
      v16 = 8LL;
      goto LABEL_48;
    }
    if ( GeoType != 13 )
      return GetGeoInfoWorker(GeoInfoFromGeoId, GeoType, lpGeoData, (unsigned int)v6);
    v15 = *((unsigned int *)GeoInfoFromGeoId + 14);
    v16 = 3LL;
LABEL_47:
    v18 = 10LL;
LABEL_48:
    NlsConvertIntegerToString(v15, v18, v16, LCData, 80);
    goto LABEL_49;
  }
  if ( !LangId )
    UserDefaultLCID = GetUserDefaultLCID();
  if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, LCData, 80) )
  {
    v19 = UserDefaultLCID & 0x3FF | 0x400;
    if ( v19 != UserDefaultLCID )
      GetLocaleInfoW(v19, 0x59u, LCData, 80);
  }
  if ( !LCData[0] )
    return 0;
  v20 = 80LL;
  v21 = LCData;
  do
  {
    if ( !*v21 )
      break;
    ++v21;
    --v20;
  }
  while ( v20 );
  if ( v20 )
    v22 = 80 - v20;
  else
    v22 = 0LL;
  if ( !v20 )
    goto LABEL_53;
  v23 = &LCData[v22];
  v24 = 80 - v22;
  if ( v22 != 80 )
  {
    v25 = 2147483646LL;
    v26 = (char *)((char *)L"-" - (char *)v23);
    do
    {
      if ( !v25 )
        break;
      v27 = *(WCHAR *)((char *)v23 + (_QWORD)v26);
      if ( !v27 )
        break;
      *v23 = v27;
      --v25;
      ++v23;
      --v24;
    }
    while ( v24 );
  }
  v28 = v23 - 1;
  if ( v24 )
    v28 = v23;
  *v28 = 0;
  if ( !v24 || (int)StringCchCatW(LCData, 0x50uLL, v12 + 30) < 0 )
  {
LABEL_53:
    v14 = 122;
    goto LABEL_14;
  }
  _wcslwr(LCData);
LABEL_49:
  v29 = NlsStrLenW(LCData);
  v30 = v29 + 1;
  if ( (_DWORD)v6 )
  {
    if ( (int)v6 >= v30 )
    {
      if ( StringCchCopyNW(lpGeoData, v6, LCData, v29) >= 0 )
        return v30;
      return 0;
    }
    goto LABEL_53;
  }
  return v30;
}
