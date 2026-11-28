/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18025E158
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18025F9C8 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetUserSid @ 0x18002AB8C (SHGetUserSid.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18013CAD0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18041DB0C (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeUserHash(unsigned __int16 *a1, unsigned __int16 **a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rbx
  LPWSTR v10; // rsi
  struct HashAlgorithms::HASH_RESULT *v11; // r9
  __int64 v12; // rdx
  void *v13; // rcx
  struct HashAlgorithms::HASH_RESULT *v15; // [rsp+28h] [rbp-49h]
  HLOCAL hMem; // [rsp+38h] [rbp-39h] BYREF
  LPWSTR lpsz; // [rsp+40h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-29h]
  __int64 v19; // [rsp+50h] [rbp-21h]
  void **v20; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int16 v21[32]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  v4 = SHGetUserSid(a1, (LPWSTR *)&hMem, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
      (const char *)(unsigned int)v4);
    goto LABEL_28;
  }
  v6 = -1LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v19 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         (__int64)hMem,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           (__int64)&lpsz,
           (__int64)L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
    v5 = v7;
    if ( v7 >= 0 )
    {
      v9 = *(_QWORD *)cchLength;
      v10 = lpsz;
      if ( *(_QWORD *)cchLength == -1LL )
      {
        if ( lpsz )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( lpsz[v9] );
        }
        else
        {
          v9 = 0LL;
        }
        *(_QWORD *)cchLength = v9;
      }
      CharLowerBuffW(lpsz, v9);
      v20 = &HashAlgorithms::PatentHash::`vftable';
      if ( v9 == -1 )
      {
        if ( v10 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v10[v9] );
        }
        else
        {
          v9 = 0LL;
        }
        *(_QWORD *)cchLength = v9;
      }
      v7 = HashAlgorithms::PatentHashBase::BuildHashStrings(
             (HashAlgorithms::PatentHashBase *)&v20,
             v10,
             2 * (int)v9 + 2,
             v11,
             (struct HashAlgorithms::HASH_RESULT *)v21);
      v5 = v7;
      if ( v7 >= 0 )
      {
        do
          ++v6;
        while ( v21[v6] );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v21, v6, (__int64)v15, (void **)a2);
        v5 = v7;
        if ( v7 >= 0 )
          goto LABEL_27;
        v8 = 131LL;
      }
      else
      {
        v8 = 130LL;
      }
    }
    else
    {
      v8 = 122LL;
    }
  }
  else
  {
    v8 = 120LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
    (const char *)(unsigned int)v7);
LABEL_27:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
LABEL_28:
  if ( hMem )
    LocalFree(hMem);
  return v5;
}
