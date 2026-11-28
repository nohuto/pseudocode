/*
 * XREFs of GetGeoInfoWorker @ 0x18000F7FC
 * Callers:
 *     GetGeoInfoW @ 0x18000F700 (GetGeoInfoW.c)
 *     GetGeoInfoEx @ 0x1800F78C0 (GetGeoInfoEx.c)
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x18000F6A4 (GetGeoInfoFromGeoId.c)
 *     StringCchCopyNW @ 0x1800127CC (StringCchCopyNW.c)
 *     NlsStrLenW @ 0x18001591C (NlsStrLenW.c)
 *     NlsConvertIntegerToString @ 0x180037AD4 (NlsConvertIntegerToString.c)
 *     GetStringTableEntry @ 0x18004FE50 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

__int64 __fastcall GetGeoInfoWorker(_DWORD *GeoInfoFromGeoId, unsigned int a2, wchar_t *a3, int a4)
{
  size_t v5; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  const wchar_t *v11; // r10
  int StringTableEntry; // ebx
  const wchar_t *v13; // r10
  size_t v14; // rax
  unsigned int v15; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  ULONG v20; // ecx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // r8
  _BYTE v29[160]; // [rsp+30h] [rbp-79h] BYREF

  v5 = a4;
  memset_0(v29, 0, sizeof(v29));
  if ( a2 == 13 )
  {
    GeoInfoFromGeoId = GetGeoInfoFromGeoId(GeoInfoFromGeoId[14]);
    if ( !GeoInfoFromGeoId )
    {
LABEL_29:
      v21 = a2 - 12;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          v11 = L"001";
          goto LABEL_9;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          v27 = *((unsigned __int16 *)GeoInfoFromGeoId + 39);
LABEL_40:
          v28 = 0LL;
LABEL_41:
          NlsConvertIntegerToString(v27, 10LL, v28, v29, 80);
          v11 = (const wchar_t *)v29;
LABEL_9:
          StringTableEntry = NlsStrLenW(v11);
          goto LABEL_10;
        }
        v24 = v23 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            v26 = v25 - 1;
            if ( v26 )
            {
              if ( v26 != 1 )
              {
LABEL_22:
                v20 = 1004;
LABEL_38:
                RtlSetLastWin32Error(v20);
                return 0LL;
              }
              v27 = (unsigned int)*GeoInfoFromGeoId;
              goto LABEL_40;
            }
            v11 = (const wchar_t *)(GeoInfoFromGeoId + 15);
            if ( *((_WORD *)GeoInfoFromGeoId + 30) == 88
              && *((_WORD *)GeoInfoFromGeoId + 31) == 88
              && *((_WORD *)GeoInfoFromGeoId + 38) )
            {
              v27 = *((unsigned __int16 *)GeoInfoFromGeoId + 38);
              v28 = 3LL;
              goto LABEL_41;
            }
          }
          else
          {
            v11 = (const wchar_t *)(GeoInfoFromGeoId + 22);
          }
        }
        else
        {
          v11 = (const wchar_t *)(GeoInfoFromGeoId + 20);
        }
      }
      else
      {
        NlsConvertIntegerToString(*((unsigned __int16 *)GeoInfoFromGeoId + 38), 10LL, 3LL, v29, 80);
        v11 = (const wchar_t *)v29;
      }
LABEL_8:
      if ( !v11 )
        return 0LL;
      goto LABEL_9;
    }
    a2 = 17;
  }
  if ( a2 > 0xB )
    goto LABEL_29;
  if ( a2 == 11 )
    return 0LL;
  v8 = a2 - 2;
  if ( !v8 )
  {
    v11 = (const wchar_t *)(GeoInfoFromGeoId + 1);
    goto LABEL_8;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = (const wchar_t *)(GeoInfoFromGeoId + 7);
    goto LABEL_8;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = (const wchar_t *)(GeoInfoFromGeoId + 15);
    goto LABEL_8;
  }
  v17 = v10 - 1;
  if ( !v17 )
  {
    v11 = (const wchar_t *)(GeoInfoFromGeoId + 17);
    goto LABEL_8;
  }
  v18 = v17 - 3;
  if ( !v18 )
    goto LABEL_24;
  v19 = v18 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
      return 0LL;
    goto LABEL_22;
  }
  StringTableEntry = GetStringTableEntry((unsigned int)*GeoInfoFromGeoId, v29, 80LL);
  if ( !StringTableEntry )
  {
LABEL_24:
    StringTableEntry = GetStringTableEntry((unsigned int)*GeoInfoFromGeoId, v29, 80LL);
    if ( !StringTableEntry )
    {
      v20 = 87;
      goto LABEL_38;
    }
  }
  v13 = (const wchar_t *)v29;
LABEL_10:
  v14 = StringTableEntry;
  v15 = StringTableEntry + 1;
  if ( !(_DWORD)v5 )
    return v15;
  if ( (int)v5 < (int)v15 )
  {
    v20 = 122;
    goto LABEL_38;
  }
  if ( StringCchCopyNW(a3, v5, v13, v14) >= 0 )
    return v15;
  return 0LL;
}
