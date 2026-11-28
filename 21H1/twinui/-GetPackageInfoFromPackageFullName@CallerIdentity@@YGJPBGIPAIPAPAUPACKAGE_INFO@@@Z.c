/*
 * XREFs of ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x103E301F
 * Callers:
 *     ?GetFamilyNameFromPackageFullName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A953F (-GetFamilyNameFromPackageFullName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft.c)
 *     ?GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z @ 0x103EA345 (-GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E2EEE (-GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YGJIPAIPAPAUPACKAGE_INFO@@@Z @ 0x103E2F86 (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YGJIPAIPAPAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x103E3109 (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_I.c)
 */

void *__userpurge CallerIdentity::GetPackageInfoFromPackageFullName@<eax>(
        UINT32 a1@<edx>,
        const WCHAR *a2@<ecx>,
        UINT32 *this,
        CallerIdentity *a4,
        unsigned int a5,
        unsigned int *a6,
        struct PACKAGE_INFO **a7)
{
  void *LastError; // esi
  HANDLE CurrentProcess; // eax
  unsigned int PackageInfoFromCurrentProcess; // eax
  void *v11; // [esp+0h] [ebp-30h]
  unsigned int *v12; // [esp+4h] [ebp-2Ch]
  char *v13; // [esp+8h] [ebp-28h]
  LPCWCH lpString2; // [esp+10h] [ebp-20h] BYREF
  int v15; // [esp+14h] [ebp-1Ch]
  int v16; // [esp+18h] [ebp-18h]
  DWORD ReturnLength; // [esp+1Ch] [ebp-14h] BYREF
  UINT32 v18; // [esp+20h] [ebp-10h]
  int TokenInformation; // [esp+24h] [ebp-Ch] BYREF
  LPCWCH lpString1; // [esp+28h] [ebp-8h]
  bool v21; // [esp+2Fh] [ebp-1h]
  int retaddr; // [esp+34h] [ebp+4h]

  LastError = 0;
  v18 = a1;
  lpString1 = a2;
  *this = 0;
  *(_DWORD *)a4 = 0;
  TokenInformation = 0;
  ReturnLength = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFA, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    v21 = TokenInformation != 0;
  else
    LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                          v11,
                          (unsigned int)v12,
                          v13);
  if ( (int)LastError >= 0 )
  {
    lpString2 = 0;
    v15 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
    v15 = -1;
    v16 = -1;
    CurrentProcess = GetCurrentProcess();
    if ( (CallerIdentity::GetPackageFullNameFromProcess(CurrentProcess, (PWSTR *)&lpString2) & 0x80000000) == 0
      && v21
      && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromCurrentProcess(
                                        this,
                                        v18,
                                        a4,
                                        (unsigned int)v11,
                                        v12,
                                        (struct PACKAGE_INFO **)v13);
    }
    else
    {
      PackageInfoFromCurrentProcess = CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
                                        (CallerIdentity *)this,
                                        (const unsigned __int16 *)a4,
                                        (unsigned int)v11,
                                        v12,
                                        (struct PACKAGE_INFO **)v13);
    }
    LastError = (void *)PackageInfoFromCurrentProcess;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      66,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity_package.cpp",
      LastError,
      (unsigned int)v11,
      (const char *)v12,
      (int)v13);
  }
  return LastError;
}
