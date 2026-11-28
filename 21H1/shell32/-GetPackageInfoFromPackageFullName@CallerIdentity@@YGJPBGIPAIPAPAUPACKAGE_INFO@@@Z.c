/*
 * XREFs of ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEAC74
 * Callers:
 *     ?GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z @ 0x69A6E463 (-GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z.c)
 *     ?ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z @ 0x69BE14BB (-ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEAB38 (-GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YGJIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEABD0 (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YGJIPAIPAPAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEAD55 (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_I.c)
 */

void *__userpurge CallerIdentity::GetPackageInfoFromPackageFullName@<eax>(
        const WCHAR *a1@<ecx>,
        UINT32 *this,
        CallerIdentity *a3,
        unsigned int a4,
        unsigned int *a5,
        struct PACKAGE_INFO **a6)
{
  void *LastError; // esi
  HANDLE CurrentProcess; // eax
  int PackageInfoFromCurrentProcess; // eax
  void *v10; // [esp+0h] [ebp-28h]
  unsigned int *v11; // [esp+4h] [ebp-24h]
  char *v12; // [esp+8h] [ebp-20h]
  LPCWCH lpString2; // [esp+Ch] [ebp-1Ch] BYREF
  int v14; // [esp+10h] [ebp-18h]
  int v15; // [esp+14h] [ebp-14h]
  DWORD ReturnLength; // [esp+18h] [ebp-10h] BYREF
  int TokenInformation; // [esp+1Ch] [ebp-Ch] BYREF
  LPCWCH lpString1; // [esp+20h] [ebp-8h]
  bool v19; // [esp+27h] [ebp-1h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  LastError = 0;
  lpString1 = a1;
  *this = 0;
  *(_DWORD *)a3 = 0;
  TokenInformation = 0;
  ReturnLength = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFA, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    v19 = TokenInformation != 0;
  else
    LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                          v10,
                          (unsigned int)v11,
                          v12);
  if ( (int)LastError >= 0 )
  {
    lpString2 = 0;
    v14 = 0;
    v15 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
    v14 = -1;
    v15 = -1;
    CurrentProcess = GetCurrentProcess();
    if ( CallerIdentity::GetPackageFullNameFromProcess(CurrentProcess, (PWSTR *)&lpString2) >= 0
      && v19
      && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromCurrentProcess(
                                        this,
                                        a3,
                                        (unsigned int)v10,
                                        v11,
                                        (struct PACKAGE_INFO **)v12);
    }
    else
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
                                        (CallerIdentity *)this,
                                        (const unsigned __int16 *)a3,
                                        (unsigned int)v10,
                                        v11,
                                        (struct PACKAGE_INFO **)v12);
    }
    LastError = (void *)PackageInfoFromCurrentProcess;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&lpString2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_package.cpp",
      LastError,
      (unsigned int)v10,
      (const char *)v11,
      (int)v12);
  }
  return LastError;
}
