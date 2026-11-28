/*
 * XREFs of sub_1800CC2A0 @ 0x1800CC2A0
 * Callers:
 *     sub_1800CC240 @ 0x1800CC240 (sub_1800CC240.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800CCC94 @ 0x1800CCC94 (sub_1800CCC94.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800CC2A0(__int64 a1)
{
  HKEY v2; // rax
  HKEY v3; // rbx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rsi
  __int64 v8; // r8
  int v9; // ecx
  LSTATUS v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  LSTATUS v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  int v17; // edx
  int pvData; // [rsp+30h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-3Ch] BYREF
  int v21; // [rsp+38h] [rbp-38h] BYREF
  int v22; // [rsp+3Ch] [rbp-34h] BYREF
  _BYTE v23[12]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+4Ch] [rbp-24h]
  __int64 v25; // [rsp+54h] [rbp-1Ch]
  int v26; // [rsp+5Ch] [rbp-14h]

  LODWORD(v2) = PathIsRootW_0((LPCWSTR)1);
  v3 = v2;
  if ( v2 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"Hidden", 0LL, 0LL, &pvData, &pcbData) )
    {
      v4 = pvData;
      v5 = *(_QWORD *)(a1 + 8);
      if ( !pvData )
        v4 = 2;
      pvData = v4;
      v6 = 0;
      *(_DWORD *)(v5 + 4) = (v4 == 1) | *(_DWORD *)(v5 + 4) & 0xFFFFFFFE;
      if ( pvData == 2 )
        v6 = 8;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) = v6 | *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0xFFFFFFF7;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowCompColor", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideFileExt", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) = (pvData == 0 ? 2 : 0) | *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0xFFFFFFFD;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"DontPrettyPath", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^ (pvData << 8)) & 0x100;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowInfoTip", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^ (pvData << 11)) & 0x800;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideIcons", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^ (pvData << 12)) & 0x1000;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"MapNetDrvBtn", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^ (pvData << 10)) & 0x400;
    pcbData = 4;
    if ( !SHRestricted(REST_CLASSICSHELL) )
    {
      if ( SHQueryValueExW(v3, L"WebView", 0LL, 0LL, &pvData, &pcbData) )
      {
        v21 = 40;
        if ( (int)SKGetValueW(1LL, L"Streams", L"Settings", &v22, v23, &v21, pvData) >= 0
          && v22 == 3
          && v21 == 40
          && (!v26 || v26 == 3) )
        {
          if ( (v23[0] & 8) == 0 )
            goto LABEL_54;
          v16 = v24 - 0x11CF28D45984FFE0LL;
          if ( v24 == 0x11CF28D45984FFE0LL )
            v16 = v25 - 0x62122E2B000866AELL;
          if ( v16 )
LABEL_54:
            v17 = 0;
          else
            v17 = 0x2000;
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) = v17 | *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) & 0xFFFFDFFF;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^ (pvData << 13)) & 0x2000;
      }
    }
    pcbData = 4;
    v7 = a1 + 8;
    if ( !SHQueryValueExW(v3, L"Filter", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)v7 + 4LL) ^= (*(_DWORD *)(*(_QWORD *)v7 + 4LL) ^ (pvData << 14)) & 0x4000;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowSuperHidden", 0LL, 0LL, &pvData, &pcbData) )
    {
      v7 = a1 + 8;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^ (pvData << 15)) & 0x8000;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"SeparateProcess", 0LL, 0LL, &pvData, &pcbData) )
    {
      if ( pvData == 1 )
      {
        v9 = 1;
        pvData = 1;
      }
      else
      {
        LOBYTE(v8) = 3;
        sub_1800CCC94(&unk_180706C78, 0LL, v8);
        v9 = pvData;
      }
      v7 = a1 + 8;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) ^ v9) & 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"NoNetCrawling", 0LL, 0LL, &pvData, &pcbData) )
    {
      v7 = a1 + 8;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) ^ (pvData << 16)) & 0x10000;
    }
    pcbData = 4;
    if ( SHQueryValueExW(v3, L"AutoCheckSelect", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) = (GetSystemMetrics(86) != 0 ? 8 : 0) | *(_DWORD *)(*(_QWORD *)(a1 + 8)
                                                                                                + 32LL) & 0xFFFFFFF7;
    else
      *(_DWORD *)(*(_QWORD *)v7 + 32LL) ^= (*(_DWORD *)(*(_QWORD *)v7 + 32LL) ^ (8 * pvData)) & 8;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"IconsOnly", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)v7 + 32LL) ^= (*(_DWORD *)(*(_QWORD *)v7 + 32LL) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    v10 = SHQueryValueExW(v3, L"ShowTypeOverlay", 0LL, 0LL, &pvData, &pcbData);
    v11 = *(_QWORD *)(a1 + 8);
    if ( v10 )
      v12 = *(_DWORD *)(v11 + 32) | 0x20;
    else
      v12 = *(_DWORD *)(v11 + 32) ^ (*(_DWORD *)(v11 + 32) ^ (32 * pvData)) & 0x20;
    *(_DWORD *)(v11 + 32) = v12;
    pcbData = 4;
    v13 = SHQueryValueExW(v3, L"ShowStatusBar", 0LL, 0LL, &pvData, &pcbData);
    v14 = *(_QWORD *)(a1 + 8);
    if ( v13 )
      v15 = *(_DWORD *)(v14 + 32) | 0x40;
    else
      v15 = *(_DWORD *)(v14 + 32) ^ (*(_DWORD *)(v14 + 32) ^ (pvData << 6)) & 0x40;
    *(_DWORD *)(v14 + 32) = v15;
    LODWORD(v2) = RegCloseKey(v3);
  }
  return (int)v2;
}
