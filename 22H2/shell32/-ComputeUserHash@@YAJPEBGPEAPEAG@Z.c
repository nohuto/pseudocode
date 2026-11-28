/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x180408BEC
 * Callers:
 *     ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x180408B98 (-ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180408E20 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1804091F0 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x1800696A8 (SHGetUserSid.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008FB68 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CB680 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180109BC0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1805451C8 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComputeUserHash(const unsigned __int16 *a1, char **a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  struct HashAlgorithms::HASH_RESULT *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct HashAlgorithms::HASH_RESULT *v14; // [rsp+20h] [rbp-59h]
  HLOCAL hMem; // [rsp+30h] [rbp-49h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-41h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-39h]
  __int64 v18; // [rsp+48h] [rbp-31h]
  void **v19; // [rsp+50h] [rbp-29h] BYREF
  WCHAR v20[32]; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  v5 = SHGetUserSid(v4, (LPWSTR *)&hMem);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_14;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v18 = 0LL;
  v7 = -1LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         (char *)hMem,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           (__int64)&lpsz,
           (__int64)a1);
    v6 = v8;
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v19 = &HashAlgorithms::PatentHash::`vftable';
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      v8 = HashAlgorithms::PatentHashBase::BuildHashStrings(
             (HashAlgorithms::PatentHashBase *)&v19,
             lpsz,
             2 * cchLength[0] + 2,
             v10,
             (struct HashAlgorithms::HASH_RESULT *)v20);
      v6 = v8;
      if ( v8 >= 0 )
      {
        do
          ++v7;
        while ( v20[v7] );
        v8 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v20, v7, (__int64)v14, a2);
        v6 = v8;
        if ( v8 >= 0 )
          goto LABEL_13;
        v9 = 131LL;
      }
      else
      {
        v9 = 130LL;
      }
    }
    else
    {
      v9 = 122LL;
    }
  }
  else
  {
    v9 = 120LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
    (const char *)(unsigned int)v8);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
  return v6;
}
