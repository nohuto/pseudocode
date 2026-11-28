/*
 * XREFs of ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x180043840
 * Callers:
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800437E0 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180044234 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@d.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CachedShellState::_GetAdvancedSettings(CachedShellState *this)
{
  HKEY v2; // rax
  HKEY v3; // rbx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // edx
  char *v7; // rsi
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
  int v20; // [rsp+38h] [rbp-38h] BYREF
  int v21; // [rsp+3Ch] [rbp-34h] BYREF
  _BYTE v22[12]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+4Ch] [rbp-24h]
  __int64 v24; // [rsp+54h] [rbp-1Ch]
  int v25; // [rsp+5Ch] [rbp-14h]

  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)1);
  v3 = v2;
  if ( v2 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"Hidden", 0LL, 0LL, &pvData, &pcbData) )
    {
      v4 = pvData;
      v5 = *((_QWORD *)this + 1);
      if ( !pvData )
        v4 = 2;
      pvData = v4;
      v6 = 0;
      *(_DWORD *)(v5 + 4) = (v4 == 1) | *(_DWORD *)(v5 + 4) & 0xFFFFFFFE;
      if ( pvData == 2 )
        v6 = 8;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) = v6 | *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0xFFFFFFF7;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowCompColor", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideFileExt", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) = (pvData == 0 ? 2 : 0) | *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0xFFFFFFFD;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"DontPrettyPath", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 8)) & 0x100;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowInfoTip", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 11)) & 0x800;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideIcons", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 12)) & 0x1000;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"MapNetDrvBtn", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 10)) & 0x400;
    pcbData = 4;
    if ( !SHRestricted(REST_CLASSICSHELL) )
    {
      if ( SHQueryValueExW(v3, L"WebView", 0LL, 0LL, &pvData, &pcbData) )
      {
        v20 = 40;
        if ( (int)SKGetValueW(1LL, L"Streams", L"Settings", &v21, v22, &v20, pvData) >= 0
          && v21 == 3
          && v20 == 40
          && (!v25 || v25 == 3) )
        {
          if ( (v22[0] & 8) == 0 )
            goto LABEL_54;
          v16 = v23 - *(_QWORD *)&GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data1;
          if ( v23 == *(_QWORD *)&GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data1 )
            v16 = v24 - *(_QWORD *)GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data4;
          if ( v16 )
LABEL_54:
            v17 = 0;
          else
            v17 = 0x2000;
          *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) = v17 | *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0xFFFFDFFF;
        }
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 13)) & 0x2000;
      }
    }
    pcbData = 4;
    v7 = (char *)this + 8;
    if ( !SHQueryValueExW(v3, L"Filter", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)v7 + 4LL) ^= (*(_DWORD *)(*(_QWORD *)v7 + 4LL) ^ (pvData << 14)) & 0x4000;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowSuperHidden", 0LL, 0LL, &pvData, &pcbData) )
    {
      v7 = (char *)this + 8;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 15)) & 0x8000;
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
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::GetImpl'::`2'::impl,
          0LL,
          v8);
        v9 = pvData;
      }
      v7 = (char *)this + 8;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ v9) & 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"NoNetCrawling", 0LL, 0LL, &pvData, &pcbData) )
    {
      v7 = (char *)this + 8;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 16)) & 0x10000;
    }
    pcbData = 4;
    if ( SHQueryValueExW(v3, L"AutoCheckSelect", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) = (GetSystemMetrics(86) != 0 ? 8 : 0) | *(_DWORD *)(*((_QWORD *)this + 1)
                                                                                                  + 32LL) & 0xFFFFFFF7;
    else
      *(_DWORD *)(*(_QWORD *)v7 + 32LL) ^= (*(_DWORD *)(*(_QWORD *)v7 + 32LL) ^ (8 * pvData)) & 8;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"IconsOnly", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*(_QWORD *)v7 + 32LL) ^= (*(_DWORD *)(*(_QWORD *)v7 + 32LL) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    v10 = SHQueryValueExW(v3, L"ShowTypeOverlay", 0LL, 0LL, &pvData, &pcbData);
    v11 = *((_QWORD *)this + 1);
    if ( v10 )
      v12 = *(_DWORD *)(v11 + 32) | 0x20;
    else
      v12 = *(_DWORD *)(v11 + 32) ^ (*(_DWORD *)(v11 + 32) ^ (32 * pvData)) & 0x20;
    *(_DWORD *)(v11 + 32) = v12;
    pcbData = 4;
    v13 = SHQueryValueExW(v3, L"ShowStatusBar", 0LL, 0LL, &pvData, &pcbData);
    v14 = *((_QWORD *)this + 1);
    if ( v13 )
      v15 = *(_DWORD *)(v14 + 32) | 0x40;
    else
      v15 = *(_DWORD *)(v14 + 32) ^ (*(_DWORD *)(v14 + 32) ^ (pvData << 6)) & 0x40;
    *(_DWORD *)(v14 + 32) = v15;
    RegCloseKey(v3);
  }
}
