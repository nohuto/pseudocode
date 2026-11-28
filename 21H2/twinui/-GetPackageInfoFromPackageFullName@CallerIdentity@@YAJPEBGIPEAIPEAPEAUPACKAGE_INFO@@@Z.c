/*
 * XREFs of ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180415460
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803CBAD8 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 *     ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x18041E960 (-GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804152B8 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180415394 (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804155C4 (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKA.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullName(
        CallerIdentity *this,
        const unsigned __int16 *a2,
        UINT32 *a3,
        unsigned int *a4)
{
  UINT32 v6; // r15d
  const char *v8; // r9
  int LastError; // eax
  bool v10; // di
  int v11; // ebx
  HANDLE CurrentProcess; // rax
  unsigned __int16 **v13; // r8
  struct PACKAGE_INFO **v14; // r9
  int PackageInfoFromCurrentProcess; // eax
  struct PACKAGE_INFO **ReturnLength; // [rsp+20h] [rbp-30h]
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  BOOL TokenInformation; // [rsp+90h] [rbp+40h] BYREF
  DWORD v23; // [rsp+98h] [rbp+48h] BYREF

  *(_QWORD *)a4 = 0LL;
  *a3 = 0;
  TokenInformation = 0;
  v23 = 0;
  v6 = (unsigned int)a2;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &TokenInformation, 4u, &v23) )
  {
    v10 = TokenInformation;
    v11 = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1F3,
                  (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v8);
    v10 = TokenInformation;
    v11 = LastError;
  }
  if ( v11 >= 0 )
  {
    lpString2 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    v19 = -1LL;
    v20 = -1LL;
    CurrentProcess = GetCurrentProcess();
    if ( (int)CallerIdentity::GetPackageFullNameFromProcess(CurrentProcess, (PWSTR *)&lpString2, v13) >= 0
      && v10
      && CompareStringOrdinal((LPCWCH)this, -1, lpString2, -1, 1) == 2 )
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromCurrentProcess(v6, a3, a4, v14);
    }
    else
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
                                        this,
                                        (const unsigned __int16 *)v6,
                                        (unsigned int)a3,
                                        a4,
                                        ReturnLength);
    }
    v11 = PackageInfoFromCurrentProcess;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_package.cpp",
      (const char *)(unsigned int)v11);
  }
  return (unsigned int)v11;
}
