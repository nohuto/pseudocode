/*
 * XREFs of SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B
 * Callers:
 *     ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x103BE6FA (-_SetUserChoiceAndHash@@YGJPBG0@Z.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x100A1A7B (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x100AED43 (--1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10151B7F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ?AreSystemTimesEqual@@YG_NABU_SYSTEMTIME@@0@Z @ 0x103BCF54 (-AreSystemTimesEqual@@YG_NABU_SYSTEMTIME@@0@Z.c)
 *     ?GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z @ 0x103BD0B3 (-GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z.c)
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x103BD345 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 *     LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD4E5 (LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z @ 0x103BDBF4 (-GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z.c)
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x103BE213 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 */

void *__stdcall SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014_(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        BYTE *a3,
        int a4)
{
  int v4; // ebx
  void *v5; // eax
  int v6; // ecx
  void *v7; // esi
  const unsigned __int16 *v9; // kr00_4
  void *v10; // eax
  int v11; // esi
  HKEY *v12; // eax
  LSTATUS Key; // eax
  void *v14; // eax
  void *TruncatedSystemTimeFromRegKey; // eax
  unsigned __int16 *v16; // ecx
  void *v17; // eax
  int v18; // esi
  int v19; // edx
  const void *v20; // [esp+0h] [ebp-278h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-278h]
  const struct _SYSTEMTIME *v22; // [esp+0h] [ebp-278h]
  const char *v23; // [esp+4h] [ebp-274h]
  char *v24; // [esp+4h] [ebp-274h]
  unsigned __int16 **v25; // [esp+4h] [ebp-274h]
  unsigned int v26; // [esp+8h] [ebp-270h]
  int v27; // [esp+10h] [ebp-268h]
  const unsigned __int16 *v28; // [esp+20h] [ebp-258h]
  __int16 v29; // [esp+24h] [ebp-254h]
  LPCVOID pvData; // [esp+28h] [ebp-250h] BYREF
  unsigned __int16 *v31; // [esp+2Ch] [ebp-24Ch]
  int v32; // [esp+30h] [ebp-248h]
  BYTE *lpData; // [esp+34h] [ebp-244h]
  HKEY v34; // [esp+38h] [ebp-240h] BYREF
  char v35; // [esp+3Fh] [ebp-239h]
  SYSTEMTIME v36; // [esp+40h] [ebp-238h] BYREF
  SYSTEMTIME SystemTime; // [esp+50h] [ebp-228h] BYREF
  WCHAR SubKey[266]; // [esp+60h] [ebp-218h] BYREF
  int v39; // [esp+274h] [ebp-4h]
  int retaddr; // [esp+27Ch] [ebp+4h]

  v28 = a1;
  lpData = a3;
  LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014_(a4, L"SetDefault: Association=%ls, ProgId=%ls", a2, a3);
  v4 = 0;
  if ( a2 && *a2 == 46 )
  {
    v35 = 1;
    v5 = (void *)StringCchPrintfW(
                   (unsigned __int16 *)SubKey,
                   0x104u,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s",
                   a2);
  }
  else
  {
    v35 = 0;
    v5 = (void *)StringCchPrintfW(
                   (unsigned __int16 *)SubKey,
                   0x104u,
                   L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                   a2);
  }
  v7 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      79,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
      v5,
      (unsigned int)v20,
      v23,
      v26);
    return v7;
  }
  v29 = 0;
  v34 = 0;
  v39 = -1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetImpl'::`2'::impl,
    1u,
    v6,
    v6);
  v12 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v34);
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 0x2001Bu, 0, v12, 0);
  v11 = Key;
  if ( !Key )
  {
    if ( v35 )
    {
      v9 = (const unsigned __int16 *)wcslen((const unsigned __int16 *)lpData);
      v10 = (void *)SHSetProtectedValue((HKEY)L"ProgId", v9, lpData, 2 * (_DWORD)v9 + 2, v20, (unsigned int)v23);
      if ( v10 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                v10,
                (unsigned int)v21,
                v24,
                v26);
        goto LABEL_41;
      }
    }
    else
    {
      v14 = (void *)SHRegSetString(
                      L"UserChoice",
                      v34,
                      L"ProgId",
                      lpData,
                      (const unsigned __int16 *)v20,
                      (const unsigned __int16 *)v23);
      v11 = (int)v14;
      if ( (int)v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          117,
          retaddr,
          (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
          v14,
          (unsigned int)v21,
          v24,
          v26);
        goto LABEL_41;
      }
    }
    v27 = 0;
    while ( 1 )
    {
      TruncatedSystemTimeFromRegKey = (void *)GetTruncatedSystemTimeFromRegKey(
                                                (HKEY)&SystemTime,
                                                v21,
                                                (struct _SYSTEMTIME *)v24);
      v11 = (int)TruncatedSystemTimeFromRegKey;
      if ( (int)TruncatedSystemTimeFromRegKey < 0 )
        break;
      pvData = 0;
      v31 = 0;
      v32 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pvData);
      v31 = (unsigned __int16 *)-1;
      v32 = -1;
      v11 = (int)HashAssociation(
                   a2,
                   v28,
                   (const unsigned __int16 *)lpData,
                   &SystemTime,
                   (unsigned __int16 **)&pvData,
                   v22,
                   v25);
      if ( v11 < 0 )
      {
        v19 = 134;
        goto LABEL_38;
      }
      if ( v35 )
      {
        v16 = v31;
        if ( v31 == (unsigned __int16 *)-1 )
        {
          if ( pvData )
            v16 = (unsigned __int16 *)wcslen((const unsigned __int16 *)pvData);
          else
            v16 = 0;
          v31 = v16;
        }
        v17 = (void *)SHSetProtectedValue((HKEY)L"Hash", v16, pvData, 2 * (_DWORD)v16 + 2, v21, (unsigned int)v24);
        if ( v17 )
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                  v17,
                  (unsigned int)v21,
                  v24,
                  v26);
LABEL_39:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pvData);
          goto LABEL_41;
        }
      }
      else
      {
        v11 = SHRegSetString(L"UserChoice", v34, L"Hash", (BYTE *)pvData, v21, (const unsigned __int16 *)v24);
        if ( v11 < 0 )
        {
          v19 = 142;
          goto LABEL_38;
        }
      }
      LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014_(
        a4,
        L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a2,
        lpData,
        v28,
        SystemTime.wYear,
        SystemTime.wMonth,
        SystemTime.wDayOfWeek,
        SystemTime.wDay,
        SystemTime.wHour,
        SystemTime.wMinute,
        pvData);
      v11 = GetTruncatedSystemTimeFromRegKey((HKEY)&v36, v21, (struct _SYSTEMTIME *)v24);
      if ( v11 < 0 )
      {
        v19 = 150;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          v19,
          retaddr,
          (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
          (void *)v11,
          (unsigned int)v21,
          v24,
          v26);
        goto LABEL_39;
      }
      if ( AreSystemTimesEqual(&SystemTime, &v36) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pvData);
        goto LABEL_42;
      }
      v18 = v27;
      if ( v27 == 1 )
      {
        LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014_(
          a4,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          a2,
          lpData,
          v28,
          SystemTime.wYear,
          SystemTime.wMonth,
          SystemTime.wDayOfWeek,
          SystemTime.wDay,
          SystemTime.wHour,
          SystemTime.wMinute,
          v36.wYear,
          v36.wMonth,
          v36.wDayOfWeek,
          v36.wDay,
          v36.wHour,
          v36.wMinute);
        v11 = -2147467259;
        v19 = 164;
        goto LABEL_38;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pvData);
      ++v27;
      if ( v18 + 1 >= 2 )
        goto LABEL_42;
    }
    wil::details::in1diag3::Return_Hr(
      131,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
      TruncatedSystemTimeFromRegKey,
      (unsigned int)v22,
      (const char *)v25,
      v26);
    goto LABEL_41;
  }
  if ( Key > 0 )
    v11 = (unsigned __int16)Key | 0x80070000;
LABEL_41:
  v4 = v11;
LABEL_42:
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&v34);
  return (void *)v4;
}
