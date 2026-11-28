/*
 * XREFs of ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x102844A8
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x10286057 (-IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _SHGetUserSid@8 @ 0x100B14C1 (_SHGetUserSid@8.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1013FCBB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z @ 0x103EAD94 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QAEJPBXIPAUHASH_RESULT@2@1@Z.c)
 */

void *__fastcall ComputeUserHash(int a1, unsigned __int16 **a2)
{
  LPWSTR *v3; // eax
  int v4; // ecx
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  void *v8; // eax
  unsigned int v9; // esi
  LPWSTR v10; // edi
  struct HashAlgorithms::HASH_RESULT *v11; // ecx
  char *v12; // esi
  __int16 v13; // ax
  void *v14; // eax
  unsigned int v15; // kr00_4
  void *v16; // eax
  unsigned int v18; // [esp+0h] [ebp-70h]
  const char *v19; // [esp+4h] [ebp-6Ch]
  int v20; // [esp+8h] [ebp-68h]
  HLOCAL (__stdcall *v21)(HLOCAL); // [esp+Ch] [ebp-64h] BYREF
  unsigned __int16 *v22; // [esp+10h] [ebp-60h] BYREF
  void **v23; // [esp+14h] [ebp-5Ch] BYREF
  LPWSTR lpsz; // [esp+18h] [ebp-58h] BYREF
  DWORD cchLength; // [esp+1Ch] [ebp-54h]
  int v26; // [esp+20h] [ebp-50h]
  unsigned __int16 *v27; // [esp+24h] [ebp-4Ch] BYREF
  unsigned __int16 v28[34]; // [esp+28h] [ebp-48h] BYREF
  int retaddr; // [esp+74h] [ebp+4h]

  v27 = 0;
  *a2 = 0;
  v3 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v27);
  v5 = (void *)SHGetUserSid(v4, v3);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    lpsz = 0;
    cchLength = 0;
    v26 = 0;
    v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &lpsz,
                   v27,
                   0xFFFFFFFF);
    v6 = v7;
    if ( (int)v7 >= 0 )
    {
      v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                     &lpsz,
                     L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
      v6 = v8;
      if ( (int)v8 >= 0 )
      {
        v9 = cchLength;
        v10 = lpsz;
        if ( cchLength == -1 )
        {
          if ( lpsz )
            v9 = wcslen((const unsigned __int16 *)lpsz);
          else
            v9 = 0;
          cchLength = v9;
        }
        CharLowerBuffW(lpsz, v9);
        v23 = &HashAlgorithms::PatentHash::`vftable';
        if ( v9 == -1 )
        {
          if ( v10 )
          {
            v12 = (char *)v10;
            v11 = (struct HashAlgorithms::HASH_RESULT *)(v10 + 1);
            do
            {
              v13 = *(_WORD *)v12;
              v12 += 2;
            }
            while ( v13 );
            v9 = (v12 - (char *)v11) >> 1;
          }
          else
          {
            v9 = 0;
          }
          cchLength = v9;
        }
        v14 = (void *)HashAlgorithms::PatentHashBase::BuildHashStrings(
                        (HashAlgorithms::PatentHashBase *)&v23,
                        v10,
                        2 * v9 + 2,
                        v11,
                        (struct HashAlgorithms::HASH_RESULT *)v28);
        v6 = v14;
        if ( (int)v14 >= 0 )
        {
          v15 = wcslen(v28);
          v16 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v28, v15, v15, a2);
          v6 = v16;
          if ( (int)v16 < 0 )
            wil::details::in1diag3::Return_Hr(
              123,
              retaddr,
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
              v16,
              v18,
              v19,
              v20);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            122,
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
            v14,
            v18,
            v19,
            v20);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          114,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
          v8,
          v18,
          v19,
          v20);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        112,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
        v7,
        v18,
        v19,
        v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      108,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
      v5,
      v18,
      v19,
      v20);
  }
  if ( v27 )
  {
    v22 = v27;
    v21 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v22);
  }
  return v6;
}
