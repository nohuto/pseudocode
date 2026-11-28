/*
 * XREFs of ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x69BD014F
 * Callers:
 *     ?ComputeEnlightenmentSampleGroupHash@@YGJ_NPAPAG@Z @ 0x69BD0117 (-ComputeEnlightenmentSampleGroupHash@@YGJ_NPAPAG@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@PAE@Z @ 0x69BD02D0 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@PAE@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@@Z @ 0x69BD05B0 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UAGJPAUHSTRING__@@@Z.c)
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

void *__fastcall ComputeUserHash(const unsigned __int16 *a1, char **a2)
{
  LPWSTR *v4; // eax
  int v5; // ecx
  void *v6; // eax
  void *v7; // esi
  void *v8; // eax
  void *v9; // eax
  unsigned int v10; // kr00_4
  unsigned int v12; // [esp+0h] [ebp-7Ch]
  const char *v13; // [esp+4h] [ebp-78h]
  int v14; // [esp+8h] [ebp-74h]
  HLOCAL (__stdcall *v15)(HLOCAL); // [esp+10h] [ebp-6Ch] BYREF
  const unsigned __int16 *v16; // [esp+14h] [ebp-68h] BYREF
  WCHAR v17[32]; // [esp+18h] [ebp-64h] BYREF
  void **v18; // [esp+58h] [ebp-24h] BYREF
  LPWSTR lpsz; // [esp+5Ch] [ebp-20h] BYREF
  DWORD cchLength; // [esp+60h] [ebp-1Ch]
  int v21; // [esp+64h] [ebp-18h]
  const unsigned __int16 *v22; // [esp+68h] [ebp-14h] BYREF
  int v23; // [esp+78h] [ebp-4h]

  *a2 = 0;
  v22 = 0;
  v23 = 1;
  v4 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
  v6 = (void *)SHGetUserSid(v5, v4);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    lpsz = 0;
    cchLength = 0;
    v21 = 0;
    LOBYTE(v23) = 2;
    v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (char **)&lpsz,
                   v22,
                   0xFFFFFFFF);
    v7 = v8;
    if ( (int)v8 < 0
      || (v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                         &lpsz,
                         a1),
          v7 = v8,
          (int)v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
        v8,
        v12,
        v13,
        v14);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength);
      v18 = &HashAlgorithms::PatentHash::`vftable';
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      v9 = (void *)HashAlgorithms::PatentHashBase::BuildHashStrings(
                     (HashAlgorithms::PatentHashBase *)&v18,
                     lpsz,
                     2 * cchLength + 2,
                     (struct HashAlgorithms::HASH_RESULT *)v17,
                     (struct HashAlgorithms::HASH_RESULT *)v17);
      v7 = v9;
      if ( (int)v9 < 0
        || (v10 = wcslen(v17), v9 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v17, v10, v10, a2), v7 = v9, (int)v9 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
          v9,
          v12,
          v13,
          v14);
      }
    }
    LOBYTE(v23) = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
    LOBYTE(v23) = 1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
      v6,
      v12,
      v13,
      v14);
  }
  v23 = 4;
  if ( v22 )
  {
    v16 = v22;
    v15 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  return v7;
}
