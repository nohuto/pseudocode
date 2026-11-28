/*
 * XREFs of _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x1035127D
 * Callers:
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x10350666 (_anonymous_namespace_--EnsurePackageRegistered.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __fastcall anonymous_namespace_::PackageFullNameFromPackageFamilyName(const WCHAR *a1, _DWORD *a2)
{
  void *PackagesByPackageFamily; // eax
  void *v5; // eax
  void *v6; // esi
  int v7; // eax
  unsigned int v8; // [esp+0h] [ebp-138h]
  const char *v9; // [esp+4h] [ebp-134h]
  unsigned int v10; // [esp+8h] [ebp-130h]
  UINT32 bufferLength; // [esp+10h] [ebp-128h] BYREF
  int v12; // [esp+14h] [ebp-124h] BYREF
  int v13; // [esp+18h] [ebp-120h]
  int v14; // [esp+1Ch] [ebp-11Ch]
  PWSTR packageFullNames; // [esp+20h] [ebp-118h] BYREF
  UINT32 count; // [esp+24h] [ebp-114h] BYREF
  WCHAR buffer[134]; // [esp+28h] [ebp-110h] BYREF
  int v18; // [esp+134h] [ebp-4h]
  int retaddr; // [esp+13Ch] [ebp+4h]

  bufferLength = 128;
  packageFullNames = 0;
  count = 1;
  PackagesByPackageFamily = (void *)GetPackagesByPackageFamily(a1, &count, &packageFullNames, &bufferLength, buffer);
  if ( PackagesByPackageFamily )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
             PackagesByPackageFamily,
             v8,
             v9,
             v10);
  if ( count != 1 )
    return count != 0 ? -2147221165 : -2144927148;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v18 = 0;
  v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v12,
                 (unsigned __int16 *)packageFullNames,
                 0xFFFFFFFF);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = v12;
    v6 = 0;
    v12 = 0;
    v14 = 0;
    v13 = 0;
    *a2 = v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      105,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      v5,
      v8,
      v9,
      v10);
  }
  v18 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return (int)v6;
}
