/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x18034094C
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803416D0 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180105A04 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18022FEE8 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180344B8C (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
HGLOBAL __fastcall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  HGLOBAL v3; // rsi
  unsigned __int64 v4; // rcx
  WCHAR *v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  const struct _ITEMID_CHILD *v8; // r12
  int v9; // eax
  LPWSTR FileNameW; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // ecx
  wchar_t *v16; // r14
  __int64 v17; // r13
  const struct _ITEMID_CHILD *v18; // r12
  const wchar_t *v19; // rax
  HGLOBAL hMem; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0LL;
  hMem = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  pszPath = 0LL;
  v6 = 1LL;
  LODWORD(v7) = 0;
  do
  {
    if ( !a2 || (_DWORD)v7 != -1 && (unsigned int)v7 >= a2->cidl )
      break;
    v7 = (unsigned int)(v7 + 1);
    v8 = (const struct _ITEMID_CHILD *)((char *)a2 + a2->aoffset[v7]);
    if ( !v8 )
      break;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      0LL);
    v9 = CBitBucket::_OriginalPath(v8, (unsigned __int16 **)&pszPath);
    v4 = (unsigned int)v9;
    v5 = (WCHAR *)pszPath;
    if ( v9 >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v11 = v6;
      v12 = -1LL;
      do
        ++v12;
      while ( FileNameW[v12] );
      v13 = v6 + v12 + 1;
      v14 = -1LL;
      if ( v13 >= v6 )
        v14 = v13;
      v6 = v14;
      v4 = v13 < v11 ? 0x80070216 : 0;
    }
  }
  while ( (v4 & 0x80000000) == 0LL );
  if ( (v4 & 0x80000000) == 0LL )
  {
    v15 = _AllocArray<unsigned short,CTGlobalAllocPolicy>((void *)v4, 0x40u, v6, &hMem);
    v3 = hMem;
    if ( v15 >= 0 )
    {
      v16 = (wchar_t *)hMem;
      v22 = (unsigned __int16 *)hMem;
      hMem = (HGLOBAL)v6;
      LODWORD(v17) = 0;
      do
      {
        if ( !a2 || (_DWORD)v17 != -1 && (unsigned int)v17 >= a2->cidl )
          break;
        v17 = (unsigned int)(v17 + 1);
        v18 = (const struct _ITEMID_CHILD *)((char *)a2 + a2->aoffset[v17]);
        if ( !v18 )
          break;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&pszPath,
          0LL);
        v15 = CBitBucket::_OriginalPath(v18, (unsigned __int16 **)&pszPath);
        v5 = (WCHAR *)pszPath;
        if ( v15 >= 0 )
        {
          v19 = PathFindFileNameW(pszPath);
          v15 = StringCchCopyExW(v16, v6, v19, &v22, (unsigned __int64 *)&hMem, 0);
          v16 = v22;
          v6 = (unsigned __int64)hMem;
          if ( v15 >= 0 )
          {
            v16 = ++v22;
            v6 = (unsigned __int64)hMem - 1;
            hMem = (char *)hMem - 1;
          }
        }
      }
      while ( v15 >= 0 );
      if ( v15 < 0 )
      {
        GlobalFree(v3);
        v3 = 0LL;
      }
    }
  }
  if ( v5 )
    CoTaskMemFree(v5);
  return v3;
}
