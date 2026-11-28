/*
 * XREFs of ?_GetAdvancedSettings@CachedShellState@@AAEXXZ @ 0x69911A9A
 * Callers:
 *     ?_UpdateSettings@CachedShellState@@AAEHXZ @ 0x69911A59 (-_UpdateSettings@CachedShellState@@AAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69994CD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@d.c)
 */

void __thiscall CachedShellState::_GetAdvancedSettings(CachedShellState *this)
{
  HKEY v2; // esi
  int v3; // eax
  int v4; // edx
  int v5; // ecx
  int v6; // edx
  char *v7; // edi
  int v8; // ecx
  char v9; // dl
  LSTATUS v10; // eax
  int v11; // ecx
  int v12; // eax
  LSTATUS v13; // eax
  int v14; // ecx
  int v15; // eax
  int pvData; // [esp+Ch] [ebp-3Ch] BYREF
  DWORD pcbData; // [esp+10h] [ebp-38h] BYREF
  int v18; // [esp+14h] [ebp-34h] BYREF
  int v19; // [esp+18h] [ebp-30h] BYREF
  _BYTE v20[28]; // [esp+1Ch] [ebp-2Ch] BYREF
  int v21; // [esp+38h] [ebp-10h]

  v2 = (HKEY)SHGetShellKeyEx(1, L"Advanced", 0, 1);
  if ( v2 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"Hidden", 0, 0, &pvData, &pcbData) )
    {
      v3 = pvData;
      if ( !pvData )
      {
        v3 = 2;
        pvData = 2;
      }
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) = (v3 == 1) | *(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0xFFFFFFFE;
      if ( pvData == 2 )
        v4 = 8;
      else
        v4 = 0;
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) = v4 | *(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0xFFFFFFF7;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"ShowCompColor", 0, 0, &pvData, &pcbData) )
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"HideFileExt", 0, 0, &pvData, &pcbData) )
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) = (pvData != 0 ? 0 : 2) | *(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0xFFFFFFFD;
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"DontPrettyPath", 0, 0, &pvData, &pcbData) )
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ (pvData << 8)) & 0x100;
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"ShowInfoTip", 0, 0, &pvData, &pcbData) )
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ (pvData << 11)) & 0x800;
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"HideIcons", 0, 0, &pvData, &pcbData) )
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ (pvData << 12)) & 0x1000;
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"MapNetDrvBtn", 0, 0, &pvData, &pcbData) )
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ (pvData << 10)) & 0x400;
    pcbData = 4;
    if ( !SHRestrictionLookup(
            1073741832,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber) )
    {
      if ( SHQueryValueExW(v2, L"WebView", 0, 0, &pvData, &pcbData) )
      {
        v18 = 40;
        if ( (int)SKGetValueW(1, L"Streams", L"Settings", &v19, v20, &v18) >= 0
          && v19 == 3
          && v18 == 40
          && (!v21 || v21 == 3) )
        {
          if ( (v20[0] & 8) != 0 )
          {
            v5 = 0;
            while ( *(_DWORD *)&v20[4 * v5 + 12] == *(&_GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data1 + v5) )
            {
              if ( ++v5 == 4 )
              {
                v6 = 0x2000;
                goto LABEL_35;
              }
            }
          }
          v6 = 0;
LABEL_35:
          *(_DWORD *)(*((_DWORD *)this + 1) + 4) = v6 | *(_DWORD *)(*((_DWORD *)this + 1) + 4) & 0xFFFFDFFF;
        }
      }
      else
      {
        *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ (pvData << 13)) & 0x2000;
      }
    }
    pcbData = 4;
    v7 = (char *)this + 4;
    if ( !SHQueryValueExW(v2, L"Filter", 0, 0, &pvData, &pcbData) )
      *(_DWORD *)(*(_DWORD *)v7 + 4) ^= (*(_DWORD *)(*(_DWORD *)v7 + 4) ^ (pvData << 14)) & 0x4000;
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"ShowSuperHidden", 0, 0, &pvData, &pcbData) )
    {
      v7 = (char *)this + 4;
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ (pvData << 15)) & 0x8000;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"SeparateProcess", 0, 0, &pvData, &pcbData) )
    {
      if ( pvData == 1 )
      {
        v9 = 1;
        pvData = 1;
      }
      else
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::ReportUsage(
          0,
          3,
          v8);
        v9 = pvData;
      }
      v7 = (char *)this + 4;
      *(_DWORD *)(*((_DWORD *)this + 1) + 32) ^= ((unsigned __int8)v9 ^ (unsigned __int8)*(_DWORD *)(*((_DWORD *)this + 1) + 32)) & 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"NoNetCrawling", 0, 0, &pvData, &pcbData) )
    {
      v7 = (char *)this + 4;
      *(_DWORD *)(*((_DWORD *)this + 1) + 4) ^= (*(_DWORD *)(*((_DWORD *)this + 1) + 4) ^ (pvData << 16)) & 0x10000;
    }
    pcbData = 4;
    if ( SHQueryValueExW(v2, L"AutoCheckSelect", 0, 0, &pvData, &pcbData) )
      *(_DWORD *)(*((_DWORD *)this + 1) + 32) = (GetSystemMetrics(86) != 0 ? 8 : 0) | *(_DWORD *)(*((_DWORD *)this + 1)
                                                                                                + 32) & 0xFFFFFFF7;
    else
      *(_DWORD *)(*(_DWORD *)v7 + 32) ^= (*(_DWORD *)(*(_DWORD *)v7 + 32) ^ (8 * pvData)) & 8;
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"IconsOnly", 0, 0, &pvData, &pcbData) )
      *(_DWORD *)(*(_DWORD *)v7 + 32) ^= (*(_DWORD *)(*(_DWORD *)v7 + 32) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    v10 = SHQueryValueExW(v2, L"ShowTypeOverlay", 0, 0, &pvData, &pcbData);
    v11 = *((_DWORD *)this + 1);
    if ( v10 )
      v12 = *(_DWORD *)(v11 + 32) | 0x20;
    else
      v12 = *(_DWORD *)(v11 + 32) ^ (*(_DWORD *)(v11 + 32) ^ (32 * pvData)) & 0x20;
    *(_DWORD *)(v11 + 32) = v12;
    pcbData = 4;
    v13 = SHQueryValueExW(v2, L"ShowStatusBar", 0, 0, &pvData, &pcbData);
    v14 = *((_DWORD *)this + 1);
    if ( v13 )
      v15 = *(_DWORD *)(v14 + 32) | 0x40;
    else
      v15 = *(_DWORD *)(v14 + 32) ^ (*(_DWORD *)(v14 + 32) ^ (pvData << 6)) & 0x40;
    *(_DWORD *)(v14 + 32) = v15;
    RegCloseKey(v2);
  }
}
