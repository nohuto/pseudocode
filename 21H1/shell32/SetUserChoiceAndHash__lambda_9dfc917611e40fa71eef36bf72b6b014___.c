/*
 * XREFs of SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698C9A33
 * Callers:
 *     ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x6996BAFE (-_SetUserChoiceAndHash@@YGJPBG0@Z.c)
 * Callees:
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x698C9F10 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 *     LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698CA187 (LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?AreSystemTimesEqual@@YG_NABU_SYSTEMTIME@@0@Z @ 0x698F869A (-AreSystemTimesEqual@@YG_NABU_SYSTEMTIME@@0@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z @ 0x6992354F (-GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x699241E7 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A4DBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ?GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z @ 0x69CC3DB9 (-GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z.c)
 */

void *__stdcall SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014_(
        int a1,
        _WORD *a2,
        const void *a3,
        int a4)
{
  signed int v4; // ebx
  void *v5; // eax
  int v6; // ecx
  void *v7; // esi
  const unsigned __int16 *v9; // kr00_4
  void *v10; // eax
  signed int v11; // esi
  HKEY *v12; // eax
  LSTATUS Key; // eax
  void *TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v15; // ecx
  void *v16; // eax
  int v17; // esi
  const void *v18; // [esp+0h] [ebp-278h]
  const struct _SYSTEMTIME *v19; // [esp+0h] [ebp-278h]
  const char *v20; // [esp+4h] [ebp-274h]
  char *v21; // [esp+4h] [ebp-274h]
  unsigned int v22; // [esp+8h] [ebp-270h]
  int v23; // [esp+10h] [ebp-268h]
  int v24; // [esp+20h] [ebp-258h]
  __int16 v25; // [esp+24h] [ebp-254h]
  LPCVOID v26; // [esp+28h] [ebp-250h] BYREF
  int v27; // [esp+2Ch] [ebp-24Ch]
  int v28; // [esp+30h] [ebp-248h]
  LPCVOID pvData; // [esp+34h] [ebp-244h]
  int v30; // [esp+38h] [ebp-240h] BYREF
  char v31; // [esp+3Fh] [ebp-239h]
  HKEY__ v32; // [esp+40h] [ebp-238h] BYREF
  unsigned __int16 v33; // [esp+44h] [ebp-234h]
  unsigned __int16 v34; // [esp+46h] [ebp-232h]
  unsigned __int16 v35; // [esp+48h] [ebp-230h]
  unsigned __int16 v36; // [esp+4Ah] [ebp-22Eh]
  SYSTEMTIME SystemTime; // [esp+50h] [ebp-228h] BYREF
  WCHAR SubKey[266]; // [esp+60h] [ebp-218h] BYREF
  int v39; // [esp+274h] [ebp-4h]

  v24 = a1;
  pvData = a3;
  LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014_(a4, L"SetDefault: Association=%ls, ProgId=%ls", a2, a3);
  v4 = 0;
  if ( a2 && *a2 == 46 )
  {
    v31 = 1;
    v5 = (void *)StringCchPrintfW(
                   SubKey,
                   0x104u,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s",
                   a2);
  }
  else
  {
    v31 = 0;
    v5 = (void *)StringCchPrintfW(
                   SubKey,
                   0x104u,
                   L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                   a2);
  }
  v7 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
      v5,
      (unsigned int)v18,
      v20,
      v22);
    return v7;
  }
  v25 = 0;
  v30 = 0;
  v39 = -1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsage(1, v6, v6);
  v12 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v30);
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 0x2001Bu, 0, v12, 0);
  v11 = Key;
  if ( !Key )
  {
    if ( v31 )
    {
      v9 = (const unsigned __int16 *)wcslen((const unsigned __int16 *)pvData);
      v10 = (void *)SHSetProtectedValue((HKEY)L"ProgId", v9, pvData, 2 * (_DWORD)v9 + 2, v18, (unsigned int)v20);
      if ( v10 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                v10,
                (unsigned int)v19,
                v21,
                v22);
        goto LABEL_32;
      }
    }
    else
    {
      TruncatedSystemTimeFromRegKey = (void *)SHRegSetString(
                                                (HKEY)L"ProgId",
                                                (const unsigned __int16 *)pvData,
                                                (const unsigned __int16 *)v18,
                                                (const unsigned __int16 *)v20);
      v11 = (signed int)TruncatedSystemTimeFromRegKey;
      if ( (int)TruncatedSystemTimeFromRegKey < 0 )
      {
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
          TruncatedSystemTimeFromRegKey,
          (unsigned int)v19,
          v21,
          v22);
        goto LABEL_32;
      }
    }
    v23 = 0;
    while ( 1 )
    {
      TruncatedSystemTimeFromRegKey = (void *)GetTruncatedSystemTimeFromRegKey(
                                                (HKEY)&SystemTime,
                                                &v19->wYear,
                                                (struct _SYSTEMTIME *)v21);
      v11 = (signed int)TruncatedSystemTimeFromRegKey;
      if ( (int)TruncatedSystemTimeFromRegKey < 0 )
        goto LABEL_31;
      v26 = 0;
      v27 = 0;
      v28 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
      v27 = -1;
      v28 = -1;
      v11 = HashAssociation(
              (const unsigned __int16 *)pvData,
              &SystemTime,
              (const unsigned __int16 *)&v26,
              v19,
              (unsigned __int16 **)v21);
      if ( v11 < 0 )
        goto LABEL_29;
      if ( v31 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v26);
        v16 = (void *)SHSetProtectedValue((HKEY)L"Hash", v15, v26, 2 * v27 + 2, v19, (unsigned int)v21);
        if ( v16 )
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                  v16,
                  (unsigned int)v19,
                  v21,
                  v22);
          goto LABEL_30;
        }
      }
      else
      {
        v11 = SHRegSetString((HKEY)L"Hash", (const unsigned __int16 *)v26, &v19->wYear, (const unsigned __int16 *)v21);
        if ( v11 < 0 )
          goto LABEL_29;
      }
      LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014_(
        a4,
        L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a2,
        pvData,
        v24,
        SystemTime.wYear,
        SystemTime.wMonth,
        SystemTime.wDayOfWeek,
        SystemTime.wDay,
        SystemTime.wHour,
        SystemTime.wMinute,
        v26);
      v11 = GetTruncatedSystemTimeFromRegKey(&v32, &v19->wYear, (struct _SYSTEMTIME *)v21);
      if ( v11 < 0 )
        goto LABEL_29;
      if ( AreSystemTimesEqual(v19, (const struct _SYSTEMTIME *)v21) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v26);
        goto LABEL_33;
      }
      v17 = v23;
      if ( v23 == 1 )
      {
        LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014_(
          a4,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          a2,
          pvData,
          v24,
          SystemTime.wYear,
          SystemTime.wMonth,
          SystemTime.wDayOfWeek,
          SystemTime.wDay,
          SystemTime.wHour,
          SystemTime.wMinute,
          LOWORD(v32.unused),
          HIWORD(v32.unused),
          v33,
          v34,
          v35,
          v36);
        v11 = -2147467259;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
          (void *)v11,
          (unsigned int)v19,
          v21,
          v22);
LABEL_30:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v26);
        goto LABEL_32;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v26);
      ++v23;
      if ( v17 + 1 >= 2 )
        goto LABEL_33;
    }
  }
  if ( Key > 0 )
    v11 = (unsigned __int16)Key | 0x80070000;
LABEL_32:
  v4 = v11;
LABEL_33:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v30);
  return (void *)v4;
}
