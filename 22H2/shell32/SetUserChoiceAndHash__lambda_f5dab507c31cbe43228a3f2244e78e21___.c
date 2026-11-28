/*
 * XREFs of SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18008FBB0
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x18008FA90 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800680F0 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1800681E0 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180069860 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006AC40 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18008FE9C (LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18008FFEC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180090034 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1800900D8 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CB680 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?close_reset@?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUHKEY__@@@Z @ 0x1801DD3C4 (-close_reset@-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral_constan.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180210B20 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802353B0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180546194 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1805466BC (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21_(
        __int64 a1,
        __int64 a2,
        char *a3,
        char *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  char v8; // r14
  const unsigned __int16 *v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // ebx
  LSTATUS v13; // eax
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned int v17; // eax
  const unsigned __int16 *v18; // rdx
  int v19; // edi
  int TruncatedSystemTimeFromRegKey; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  LPCWSTR v25; // r12
  const unsigned __int16 *v26; // rdx
  __int64 v27; // r9
  unsigned int v28; // eax
  const unsigned __int16 *v29; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  DWORD dwOptions; // [rsp+28h] [rbp-F0h]
  DWORD dwOptionsa; // [rsp+28h] [rbp-F0h]
  DWORD dwOptionsb; // [rsp+28h] [rbp-F0h]
  DWORD dwOptionsc; // [rsp+28h] [rbp-F0h]
  REGSAM samDesired[2]; // [rsp+30h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+38h] [rbp-E0h]
  PHKEY phkResult; // [rsp+40h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+48h] [rbp-D0h]
  __int64 v41; // [rsp+50h] [rbp-C8h]
  __int64 v42; // [rsp+58h] [rbp-C0h]
  HKEY hKey; // [rsp+98h] [rbp-80h] BYREF
  __int16 v44; // [rsp+A0h] [rbp-78h]
  LPCWSTR lpSubKey; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-68h]
  __int64 v47; // [rsp+B8h] [rbp-60h]
  char *v48; // [rsp+C0h] [rbp-58h]
  unsigned __int16 *v49; // [rsp+C8h] [rbp-50h]
  char *v50; // [rsp+D0h] [rbp-48h]
  __int64 v51; // [rsp+D8h] [rbp-40h]
  struct _SYSTEMTIME v52; // [rsp+E0h] [rbp-38h] BYREF
  struct _SYSTEMTIME v53; // [rsp+F0h] [rbp-28h] BYREF
  WCHAR SubKey[264]; // [rsp+108h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+248h]

  v51 = -2LL;
  v50 = a4;
  v48 = a3;
  v49 = a5;
  LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  if ( !a4 || (v8 = 1, *(_WORD *)a4 != 46) )
    v8 = 0;
  v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !v8 )
    v9 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  v10 = StringCchPrintfW(SubKey, 260LL, v9, a4);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (unsigned int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v10,
      dwOptions);
    return v12;
  }
  v44 = 0;
  hKey = 0LL;
  LOBYTE(v11) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetImpl'::`2'::impl,
    v11);
  v13 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
  v12 = v13;
  if ( v13 )
  {
    if ( v13 > 0 )
      v12 = (unsigned __int16)v13 | 0x80070000;
    goto LABEL_20;
  }
  if ( v8 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a5[v16] );
    v17 = SHSetProtectedValue(hKey, v14, L"ProgId", v15, a5, 2 * (int)v16 + 2);
    if ( v17 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x71,
              (unsigned int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
              (const char *)v17,
              dwOptionsa);
      goto LABEL_20;
    }
    goto LABEL_11;
  }
  TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"ProgId", a5);
  v12 = TruncatedSystemTimeFromRegKey;
  if ( TruncatedSystemTimeFromRegKey >= 0 )
  {
LABEL_11:
    v19 = 0;
    while ( 1 )
    {
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v18, &v52);
      v12 = TruncatedSystemTimeFromRegKey;
      if ( TruncatedSystemTimeFromRegKey < 0 )
        break;
      lpSubKey = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpSubKey);
      v46 = -1LL;
      v47 = -1LL;
      v21 = HashAssociation(a3, a4, (char *)a5, &v52, (unsigned __int16 **)&lpSubKey);
      v12 = v21;
      if ( v21 < 0 )
      {
        v32 = 134LL;
        goto LABEL_39;
      }
      if ( v8 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
          &lpSubKey,
          v22,
          v23,
          v24);
        v25 = lpSubKey;
        v28 = SHSetProtectedValue(hKey, v26, L"Hash", v27, lpSubKey, 2 * (int)v46 + 2);
        if ( v28 )
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8A,
                  (unsigned int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                  (const char *)v28,
                  dwOptionsb);
LABEL_40:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)&lpSubKey);
          goto LABEL_20;
        }
      }
      else
      {
        v25 = lpSubKey;
        v21 = SHRegSetString(hKey, L"UserChoice", L"Hash", lpSubKey);
        v12 = v21;
        if ( v21 < 0 )
        {
          v32 = 142LL;
LABEL_39:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v32,
            (unsigned int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)v21,
            dwOptionsa);
          goto LABEL_40;
        }
      }
      LODWORD(v42) = v52.wMinute;
      LODWORD(v41) = v52.wHour;
      LODWORD(lpdwDisposition) = v52.wDay;
      LODWORD(phkResult) = v52.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v52.wMonth;
      samDesired[0] = v52.wYear;
      LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(
        a6,
        L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a4,
        a5,
        a3,
        *(_QWORD *)samDesired,
        lpSecurityAttributes,
        phkResult,
        lpdwDisposition,
        v41,
        v42,
        v25);
      v21 = GetTruncatedSystemTimeFromRegKey(hKey, v29, &v53);
      v12 = v21;
      if ( v21 < 0 )
      {
        v32 = 150LL;
        goto LABEL_39;
      }
      if ( AreSystemTimesEqual(&v52, &v53) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)&lpSubKey);
LABEL_19:
        v12 = 0;
        goto LABEL_20;
      }
      if ( v19 == 1 )
      {
        dwOptionsc = (unsigned int)v48;
        LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21_(
          a6,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          v50,
          v49);
        v12 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA4,
          (unsigned int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
          (const char *)0x80004005LL,
          dwOptionsc);
        goto LABEL_40;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((void **)&lpSubKey);
      if ( ++v19 >= 2 )
        goto LABEL_19;
    }
    v31 = 131LL;
    goto LABEL_42;
  }
  v31 = 117LL;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (unsigned int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)TruncatedSystemTimeFromRegKey,
    dwOptionsa);
LABEL_20:
  if ( hKey )
    RegCloseKey(hKey);
  return v12;
}
