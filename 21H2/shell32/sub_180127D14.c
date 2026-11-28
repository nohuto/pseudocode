/*
 * XREFs of sub_180127D14 @ 0x180127D14
 * Callers:
 *     sub_180128214 @ 0x180128214 (sub_180128214.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 *     sub_180127570 @ 0x180127570 (sub_180127570.c)
 *     sub_180128324 @ 0x180128324 (sub_180128324.c)
 *     sub_18012939C @ 0x18012939C (sub_18012939C.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180127D14(PCWSTR applicationUserModelId, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  LONG v6; // eax
  bool v7; // sf
  unsigned int v8; // eax
  __int64 *v9; // rax
  __int64 v10; // r14
  __int64 i; // rdi
  const WCHAR *v12; // rcx
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 packagePublisherIdLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageNameLength; // [rsp+3Ch] [rbp-C4h] BYREF
  LPCWCH lpString1[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packagePublisherId[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageName[56]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+268h] [rbp+168h]

  v5 = 0;
  *a3 = 0;
  sub_180128324(v19);
  if ( v19[24] )
  {
    packageFamilyNameLength = 65;
    packageRelativeApplicationIdLength = 66;
    v6 = ParseApplicationUserModelId(
           applicationUserModelId,
           &packageFamilyNameLength,
           packageFamilyName,
           &packageRelativeApplicationIdLength,
           packageRelativeApplicationId);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = 1;
    if ( !v7 )
    {
      packageNameLength = 51;
      packagePublisherIdLength = 14;
      v8 = PackageNameAndPublisherIdFromFamilyName(
             packageFamilyName,
             &packageNameLength,
             packageName,
             &packagePublisherIdLength,
             packagePublisherId);
      if ( v8 )
      {
        v5 = sub_180212C50(
               retaddr,
               481LL,
               "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
               v8);
      }
      else
      {
        v9 = (__int64 *)sub_18012939C(v19);
        v10 = v9[1];
        for ( i = *v9; i != v10; i += 32LL )
        {
          sub_180127148(lpString1, i);
          v12 = (const WCHAR *)lpString1;
          if ( lpString1[3] >= (LPCWCH)8 )
            v12 = lpString1[0];
          if ( CompareStringOrdinal(v12, -1, packagePublisherId, -1, 0) == 2 )
            *a3 = 1;
          unknown_libname_758(lpString1);
        }
      }
    }
  }
  else
  {
    *a3 = 1;
  }
  sub_180127570((__int64)v19);
  return v5;
}
