/*
 * XREFs of ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x1802117AC
 * Callers:
 *     ??_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180109600 (--_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x180211D50 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180056114 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?close_reset@?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180063BD8 (-close_reset@-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral_constan.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x1802116C8 (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AccentColors::UpdateHistory(int a1, char a2)
{
  int v4; // r12d
  int v5; // r15d
  char v6; // di
  LSTATUS v7; // eax
  signed int v8; // ebx
  __int64 v9; // rdx
  LSTATUS v10; // eax
  signed int v11; // ecx
  LSTATUS v12; // eax
  int v13; // r14d
  int v14; // ebx
  LSTATUS Value; // eax
  signed int v16; // ecx
  int v17; // edi
  _DWORD *v18; // r15
  LSTATUS v19; // eax
  int v20; // edi
  int v21; // esi
  __int64 v22; // r14
  __int64 v23; // rbx
  int v24; // r9d
  __int64 v25; // rdx
  LSTATUS v26; // eax
  int v27; // ebx
  __int64 v28; // r14
  __int64 v29; // rsi
  int v30; // r8d
  int v31; // edx
  __int64 v32; // rcx
  int v33; // edx
  LSTATUS v34; // eax
  PHKEY v36; // [rsp+28h] [rbp-E0h]
  BYTE Data[8]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A8h] BYREF
  BYTE v39[8]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  BYTE v41[8]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-88h]
  _DWORD v43[8]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR ValueName[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v42 = -2LL;
  hKey = 0LL;
  phkResult = 0LL;
  if ( (int)SHRegGetBOOL(HKEY_CURRENT_USER, L"Control Panel\\Desktop", (const WCHAR *)L"AutoColorization", (int *)Data) >= 0
    && *(_DWORD *)Data )
  {
    v4 = 1;
    v5 = 1;
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  v6 = 0;
  if ( hKey )
    wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(hKey);
  v7 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History",
         0,
         0LL,
         0,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v7 <= 0 )
    v8 = v7;
  if ( v8 < 0 )
  {
    v9 = 378LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_69;
  }
  if ( phkResult )
    wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(phkResult);
  v10 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x2001Fu,
          &phkResult);
  v11 = (unsigned __int16)v10 | 0x80070000;
  if ( v10 <= 0 )
    v11 = v10;
  if ( v11 < 0 )
  {
    if ( !a2 && AccentColors::_IsKnownColor(a1, 0) )
      v6 = 1;
    if ( phkResult )
      wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(phkResult);
    phkResult = 0LL;
    v12 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &phkResult,
            0LL);
    v8 = (unsigned __int16)v12 | 0x80070000;
    if ( v12 <= 0 )
      v8 = v12;
    if ( v8 < 0 )
    {
      v9 = 384LL;
      goto LABEL_25;
    }
  }
  if ( !AccentColors::_IsKnownColor(a1, a2) || v6 )
  {
    v13 = 0;
    v14 = 0;
    *(_DWORD *)&Data[4] = 0;
    if ( !v6 && a1 != 195948557 )
    {
      v43[0] = a1;
      v14 = 1;
    }
    *(_DWORD *)Data = 4;
    Value = RegQueryValueExW(hKey, L"AutoColor", 0LL, 0LL, &Data[4], (LPDWORD)Data);
    v16 = (unsigned __int16)Value | 0x80070000;
    if ( Value <= 0 )
      v16 = Value;
    if ( v16 < 0 )
    {
      *(_DWORD *)&Data[4] = v5;
      RegSetValueExW(hKey, L"AutoColor", 0, 4u, &Data[4], 4u);
    }
    v17 = 0;
    v18 = &v43[v14];
    do
    {
      if ( v17 >= 5 )
        break;
      if ( *(_DWORD *)&Data[4] != 1 || v17 )
      {
        LODWORD(v36) = v17;
        v13 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", v36);
        if ( v13 >= 0 )
        {
          *(_DWORD *)Data = 4;
          v19 = RegQueryValueExW(phkResult, ValueName, 0LL, 0LL, v39, (LPDWORD)Data);
          v13 = (unsigned __int16)v19 | 0x80070000;
          if ( v19 <= 0 )
            v13 = v19;
          if ( v13 >= 0 && ((a1 ^ *(_DWORD *)v39) & 0xFFFFFF) != 0 )
          {
            *v18 = *(_DWORD *)v39;
            ++v14;
            ++v18;
          }
        }
      }
      ++v17;
    }
    while ( v13 >= 0 );
    v20 = 0;
    v21 = 0;
    v22 = v14;
    v23 = 0LL;
    do
    {
      if ( v23 >= v22 )
        break;
      LODWORD(v36) = v20;
      v24 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", v36);
      if ( v24 >= 0 )
      {
        v25 = 0LL;
        if ( v23 <= 0 )
        {
LABEL_52:
          v26 = RegSetValueExW(phkResult, ValueName, 0, 4u, (const BYTE *)&v43[v21], 4u);
          v24 = (unsigned __int16)v26 | 0x80070000;
          if ( v26 <= 0 )
            v24 = v26;
          ++v20;
        }
        else
        {
          while ( (v43[v25] & 0xFFFFFF) != (v43[v23] & 0xFFFFFF) )
          {
            if ( ++v25 >= v23 )
              goto LABEL_52;
          }
        }
      }
      ++v21;
      ++v23;
    }
    while ( v24 >= 0 );
    v27 = 0;
    v28 = v20;
    v29 = 0LL;
    do
    {
      if ( v20 >= 5 || v27 >= 5 )
        break;
      LODWORD(v36) = v20;
      v30 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", v36);
      if ( v30 >= 0 )
      {
        while ( (unsigned int)v27 < 4 )
        {
          v31 = dword_1802E8220[v29];
          *(_DWORD *)v39 = v31;
          v32 = 0LL;
          if ( v28 <= 0 )
          {
LABEL_65:
            v34 = RegSetValueExW(phkResult, ValueName, 0, 4u, v39, 4u);
            v30 = (unsigned __int16)v34 | 0x80070000;
            if ( v34 <= 0 )
              v30 = v34;
            break;
          }
          v33 = v31 & 0xFFFFFF;
          while ( v33 != (v43[v32] & 0xFFFFFF) )
          {
            if ( ++v32 >= v28 )
              goto LABEL_65;
          }
          ++v27;
          ++v29;
          if ( v27 >= 5 )
            break;
        }
      }
      ++v20;
      ++v27;
      ++v29;
    }
    while ( v30 >= 0 );
  }
  *(_DWORD *)v41 = v4;
  RegSetValueExW(hKey, L"AutoColor", 0, 4u, v41, 4u);
  v8 = 0;
LABEL_69:
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}
