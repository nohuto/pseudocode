/*
 * XREFs of SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1803E304C
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1803E4C6C (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800274D0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180027EE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BA71C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803E2374 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1803E2740 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1803E295C (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1803E2CC0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1803E2E20 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1803E2FA4 (LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1803E3CAC (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E44B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803E4550 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  int v8; // esi
  char v9; // r15
  int AssociationPath; // eax
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rax
  unsigned int v14; // eax
  const unsigned __int16 *v15; // rdx
  LSTATUS v16; // eax
  const unsigned __int16 *v17; // rdx
  unsigned int v18; // r9d
  int TruncatedSystemTimeFromRegKey; // eax
  __int64 v20; // rdx
  int v21; // eax
  const unsigned __int16 *v22; // rdx
  unsigned int v23; // r9d
  LPCWSTR v24; // rdi
  __int64 v25; // rax
  unsigned int v26; // eax
  const unsigned __int16 *v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rdx
  REGSAM samDesired[2]; // [rsp+30h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+38h] [rbp-E0h]
  PHKEY phkResult; // [rsp+40h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+48h] [rbp-D0h]
  __int64 v35; // [rsp+50h] [rbp-C8h]
  __int64 v36; // [rsp+58h] [rbp-C0h]
  __int64 v37; // [rsp+60h] [rbp-B8h]
  HKEY hKey; // [rsp+98h] [rbp-80h] BYREF
  LPCWSTR lpSubKey; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-70h]
  __int64 v41; // [rsp+B0h] [rbp-68h]
  __int16 v42; // [rsp+B8h] [rbp-60h]
  const unsigned __int16 *v43; // [rsp+C0h] [rbp-58h]
  unsigned __int16 *v44; // [rsp+C8h] [rbp-50h]
  const unsigned __int16 *v45; // [rsp+D0h] [rbp-48h]
  __int64 v46; // [rsp+D8h] [rbp-40h]
  struct _SYSTEMTIME v47; // [rsp+E0h] [rbp-38h] BYREF
  struct _SYSTEMTIME v48; // [rsp+F0h] [rbp-28h] BYREF
  WCHAR SubKey[264]; // [rsp+108h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+248h]

  v46 = -2LL;
  v45 = a4;
  v43 = a3;
  v44 = a5;
  LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(
    a6,
    (size_t *)L"SetDefault: Association=%ls, ProgId=%ls",
    a4,
    a5);
  v8 = 0;
  if ( !a4 || (v9 = 1, *a4 != 46) )
    v9 = 0;
  AssociationPath = _GetAssociationPath(a4, v9, (unsigned __int16 *)SubKey);
  v12 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
    return v12;
  }
  v42 = 0;
  hKey = 0LL;
  LOBYTE(v11) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetImpl'::`2'::impl,
    v11);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v16 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
  v12 = v16;
  if ( v16 )
  {
    if ( v16 > 0 )
      v12 = (unsigned __int16)v16 | 0x80070000;
    goto LABEL_44;
  }
  if ( v9 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = SHSetProtectedValue(hKey, v17, L"ProgId", v18, a5, 2 * v13 + 2);
    if ( v14 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x71,
              (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
              (const char *)v14);
      goto LABEL_44;
    }
LABEL_17:
    while ( 1 )
    {
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v15, &v47);
      v12 = TruncatedSystemTimeFromRegKey;
      if ( TruncatedSystemTimeFromRegKey < 0 )
        break;
      lpSubKey = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
      v40 = -1LL;
      v41 = -1LL;
      v21 = HashAssociation(a3, a4, a5, &v47, (unsigned __int16 **)&lpSubKey);
      v12 = v21;
      if ( v21 < 0 )
      {
        v29 = 134LL;
LABEL_39:
        v28 = (unsigned int)v21;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
          (const char *)v28);
LABEL_41:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
        goto LABEL_44;
      }
      v24 = lpSubKey;
      if ( v9 )
      {
        v25 = v40;
        if ( v40 == -1 )
        {
          if ( lpSubKey )
          {
            do
              ++v25;
            while ( lpSubKey[v25] );
            v40 = v25;
          }
          else
          {
            LODWORD(v25) = 0;
            v40 = 0LL;
          }
        }
        v26 = SHSetProtectedValue(hKey, v22, L"Hash", v23, lpSubKey, 2 * v25 + 2);
        if ( v26 )
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8A,
                  (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                  (const char *)v26);
          goto LABEL_41;
        }
      }
      else
      {
        v21 = SHRegSetString(hKey, L"UserChoice", L"Hash", (BYTE *)lpSubKey);
        v12 = v21;
        if ( v21 < 0 )
        {
          v29 = 142LL;
          goto LABEL_39;
        }
      }
      LODWORD(v36) = v47.wMinute;
      LODWORD(v35) = v47.wHour;
      LODWORD(lpdwDisposition) = v47.wDay;
      LODWORD(phkResult) = v47.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v47.wMonth;
      samDesired[0] = v47.wYear;
      LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(
        a6,
        (size_t *)L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a4,
        a5,
        a3,
        *(_QWORD *)samDesired,
        lpSecurityAttributes,
        phkResult,
        lpdwDisposition,
        v35,
        v36,
        v24);
      v21 = GetTruncatedSystemTimeFromRegKey(hKey, v27, &v48);
      v12 = v21;
      if ( v21 < 0 )
      {
        v29 = 150LL;
        goto LABEL_39;
      }
      if ( AreSystemTimesEqual(&v47, &v48) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
LABEL_35:
        v12 = 0;
        goto LABEL_44;
      }
      if ( v8 == 1 )
      {
        LODWORD(v37) = v48.wYear;
        LODWORD(v36) = v47.wMinute;
        LODWORD(v35) = v47.wHour;
        LODWORD(lpdwDisposition) = v47.wDay;
        LODWORD(phkResult) = v47.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v47.wMonth;
        samDesired[0] = v47.wYear;
        LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(
          a6,
          (size_t *)L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%"
                     "02d:%02d:%02d:%02d:%02d",
          v45,
          v44,
          v43,
          *(_QWORD *)samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v35,
          v36,
          v37,
          v48.wMonth,
          v48.wDayOfWeek,
          v48.wDay,
          v48.wHour,
          v48.wMinute);
        v12 = -2147467259;
        v28 = 2147500037LL;
        v29 = 164LL;
        goto LABEL_40;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
      if ( ++v8 >= 2 )
        goto LABEL_35;
    }
    v20 = 131LL;
  }
  else
  {
    TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)a5);
    v12 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey >= 0 )
      goto LABEL_17;
    v20 = 117LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
LABEL_44:
  if ( hKey )
    RegCloseKey(hKey);
  return v12;
}
