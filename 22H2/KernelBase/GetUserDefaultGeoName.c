/*
 * XREFs of GetUserDefaultGeoName @ 0x1800F79F0
 * Callers:
 *     SetUserGeoName @ 0x1800F7D20 (SetUserGeoName.c)
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x18000F6A4 (GetGeoInfoFromGeoId.c)
 *     StringCchCopyNW @ 0x1800127CC (StringCchCopyNW.c)
 *     NlsStrLenW @ 0x18001591C (NlsStrLenW.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180026410 (OpenGlobalizationUserSettingsKey.c)
 *     QueryRegValue @ 0x180026644 (QueryRegValue.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     NlsConvertIntegerToString @ 0x180037AD4 (NlsConvertIntegerToString.c)
 *     GetUserGeoID @ 0x180072820 (GetUserGeoID.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

int __stdcall GetUserDefaultGeoName(LPWSTR geoName, int geoNameCount)
{
  size_t v2; // rsi
  __int64 v4; // rdx
  WCHAR *v5; // rax
  __int64 v6; // rax
  WCHAR *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  char *v10; // rax
  WCHAR v11; // r9
  WCHAR *v12; // rax
  NTSTATUS v13; // ebx
  char *v14; // rdi
  __int64 v15; // rdx
  unsigned __int16 *v16; // rbx
  GEOID UserGeoID; // eax
  _WORD *GeoInfoFromGeoId; // rax
  int v19; // eax
  int v20; // edi
  ULONG v21; // ecx
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  char v28[160]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+130h] [rbp+30h] BYREF
  char v30; // [rsp+530h] [rbp+430h] BYREF

  v2 = geoNameCount;
  KeyHandle = 0LL;
  if ( geoNameCount < 0 || !geoName && geoNameCount > 0 )
  {
    v21 = 87;
    goto LABEL_49;
  }
  Handle = 0LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) >= 0 )
  {
    SourceString[0] = 0;
    v4 = 512LL;
    v5 = SourceString;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    if ( v4 )
      v6 = 512 - v4;
    else
      v6 = 0LL;
    if ( !v4 )
      goto LABEL_31;
    v7 = &SourceString[v6];
    v8 = 512 - v6;
    if ( 512 != v6 )
    {
      v9 = 2147483646LL;
      v10 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v7);
      do
      {
        if ( !v9 )
          break;
        v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
        if ( !v11 )
          break;
        *v7 = v11;
        --v9;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    v12 = v7 - 1;
    if ( v8 )
      v12 = v7;
    *v12 = 0;
    if ( v8 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v25 = 0;
      v13 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( Handle )
        NtClose(Handle);
      if ( v13 >= 0 )
      {
        Handle = &v30;
        if ( (int)QueryRegValue(KeyHandle, L"Name", &Handle, 0x214u, 1, 0LL) >= 0 )
        {
          v14 = (char *)Handle;
          if ( *((_DWORD *)Handle + 3) > 2u )
          {
            v15 = (*((_DWORD *)Handle + 3) & 0xFFFFFFFE) <= 0xA0
                ? (unsigned __int64)*((unsigned int *)Handle + 3) >> 1
                : 80LL;
            StringCchCopyW(v28, v15, (char *)Handle + *((unsigned int *)Handle + 2));
            v16 = (unsigned __int16 *)&v14[*((unsigned int *)v14 + 2)];
            if ( v16 )
              goto LABEL_41;
          }
        }
      }
      else
      {
        KeyHandle = 0LL;
      }
    }
    else
    {
LABEL_31:
      if ( Handle )
        NtClose(Handle);
    }
  }
  UserGeoID = GetUserGeoID(0x10u);
  if ( UserGeoID <= 0 )
    goto LABEL_40;
  GeoInfoFromGeoId = GetGeoInfoFromGeoId(UserGeoID);
  if ( !GeoInfoFromGeoId )
    goto LABEL_40;
  v16 = GeoInfoFromGeoId + 30;
  if ( GeoInfoFromGeoId[30] != 88 || GeoInfoFromGeoId[31] != 88 || !GeoInfoFromGeoId[38] )
  {
    if ( GeoInfoFromGeoId != (_WORD *)-60LL )
      goto LABEL_41;
LABEL_40:
    v16 = L"001";
    goto LABEL_41;
  }
  NlsConvertIntegerToString((unsigned __int16)GeoInfoFromGeoId[38], 0xAu, 3u, v28, 0x50u);
  v16 = (unsigned __int16 *)v28;
LABEL_41:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  v19 = NlsStrLenW(v16);
  v20 = v19 + 1;
  if ( !(_DWORD)v2 )
    return v20;
  if ( (int)v2 < v20 )
  {
    v21 = 122;
LABEL_49:
    RtlSetLastWin32Error(v21);
    return 0;
  }
  if ( StringCchCopyNW(geoName, v2, v16, v19) >= 0 )
    return v20;
  return 0;
}
