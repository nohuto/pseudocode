/*
 * XREFs of _ComputeUserHash@8 @ 0x69ABB980
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69AB8894 (-IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x69AEE560 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@A.c)
 * Callees:
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x6992452E (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall ComputeUserHash(int a1, char **a2)
{
  LPWSTR *v3; // eax
  int v4; // ecx
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  void *v8; // eax
  unsigned int v9; // kr00_4
  unsigned int v11; // [esp+0h] [ebp-80h]
  const char *v12; // [esp+4h] [ebp-7Ch]
  int v13; // [esp+8h] [ebp-78h]
  HLOCAL (__stdcall *v14)(HLOCAL); // [esp+10h] [ebp-70h] BYREF
  const unsigned __int16 *v15; // [esp+14h] [ebp-6Ch] BYREF
  WCHAR v16[34]; // [esp+18h] [ebp-68h] BYREF
  void **v17; // [esp+5Ch] [ebp-24h] BYREF
  LPWSTR lpsz; // [esp+60h] [ebp-20h] BYREF
  DWORD cchLength; // [esp+64h] [ebp-1Ch]
  int v20; // [esp+68h] [ebp-18h]
  const unsigned __int16 *v21; // [esp+6Ch] [ebp-14h] BYREF
  int v22; // [esp+7Ch] [ebp-4h]

  *a2 = 0;
  v22 = -1;
  v21 = 0;
  v3 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v21);
  v5 = (void *)SHGetUserSid(v4, v3);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    lpsz = 0;
    cchLength = 0;
    v20 = 0;
    v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (char **)&lpsz,
                   v21,
                   0xFFFFFFFF);
    v6 = v7;
    if ( (int)v7 < 0
      || (v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                         &lpsz,
                         L"{925086B4-F955-408C-A2BB-BDBF0706A175}"),
          v6 = v7,
          (int)v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h",
        v7,
        v11,
        v12,
        v13);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength);
      v17 = &HashAlgorithms::PatentHash::`vftable';
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      v8 = (void *)HashAlgorithms::PatentHashBase::BuildHashStrings(
                     (HashAlgorithms::PatentHashBase *)&v17,
                     lpsz,
                     2 * cchLength + 2,
                     (struct HashAlgorithms::HASH_RESULT *)v16,
                     (struct HashAlgorithms::HASH_RESULT *)v16);
      v6 = v8;
      if ( (int)v8 < 0
        || (v9 = wcslen(v16), v8 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v16, v9, v9, a2), v6 = v8, (int)v8 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h",
          v8,
          v11,
          v12,
          v13);
      }
    }
    v22 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
    v22 = -1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h",
      v5,
      v11,
      v12,
      v13);
  }
  v22 = 2;
  if ( v21 )
  {
    v15 = v21;
    v14 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return v6;
}
