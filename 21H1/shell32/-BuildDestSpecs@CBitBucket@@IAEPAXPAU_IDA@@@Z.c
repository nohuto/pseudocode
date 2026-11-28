/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z @ 0x69AF22BB
 * Callers:
 *     ?GetData@CBitBucketData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AF2F30 (-GetData@CBitBucketData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x69A5C26E (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF58ED (-_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 */

unsigned int __thiscall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  struct _IDA *v2; // eax
  unsigned int v3; // edi
  int v4; // ebx
  int v5; // esi
  LPWSTR FileNameW; // edx
  LPWSTR v7; // ecx
  unsigned int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  const wchar_t *v12; // ebx
  int v13; // edi
  unsigned int v14; // eax
  unsigned __int16 *v15; // eax
  HRESULT v16; // eax
  bool v17; // sf
  const struct _ITEMID_CHILD *v19; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v20; // [esp+4h] [ebp-38h]
  HGLOBAL hMem; // [esp+14h] [ebp-28h]
  const struct _ITEMID_CHILD *ChildIDListPtr; // [esp+18h] [ebp-24h] BYREF
  unsigned int v23; // [esp+1Ch] [ebp-20h] BYREF
  unsigned __int16 v24[2]; // [esp+20h] [ebp-1Ch] BYREF
  const struct _ITEMID_CHILD *v25; // [esp+24h] [ebp-18h] BYREF
  LPCWSTR pszPath[4]; // [esp+28h] [ebp-14h] BYREF
  int v27; // [esp+38h] [ebp-4h]

  v2 = a2;
  v3 = 0;
  v4 = 0;
  *(_DWORD *)v24 = 0;
  pszPath[0] = 0;
  v27 = 0;
  v5 = 1;
  v23 = 1;
  do
  {
    ChildIDListPtr = IDA_GetChildIDListPtr(&v2->cidl, v3);
    if ( !ChildIDListPtr )
      break;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
    v4 = CBitBucket::_OriginalPath(v19, v20);
    if ( v4 >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath[0]);
      v7 = FileNameW + 1;
      while ( *FileNameW++ )
        ;
      v9 = SizeTAdd(FileNameW - v7 + 1, v5, (int *)&v23, (unsigned int)v19, (unsigned int *)v20);
      v5 = v23;
      v4 = v9;
    }
    v2 = a2;
    ++v3;
  }
  while ( v4 >= 0 );
  v10 = 0;
  if ( v4 >= 0 )
  {
    v11 = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v5, v24);
    v10 = *(_DWORD *)v24;
    v25 = (const struct _ITEMID_CHILD *)v11;
    if ( v11 >= 0 )
    {
      v12 = *(const wchar_t **)v24;
      hMem = *(HGLOBAL *)v24;
      v13 = (int)v25;
      v14 = 0;
      v23 = *(_DWORD *)v24;
      *(_DWORD *)v24 = v5;
      ChildIDListPtr = 0;
      do
      {
        v25 = IDA_GetChildIDListPtr(&a2->cidl, v14);
        if ( !v25 )
          break;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
        v13 = CBitBucket::_OriginalPath(v19, v20);
        if ( v13 >= 0 )
        {
          v15 = PathFindFileNameW(pszPath[0]);
          v16 = StringCchCopyExW(v5, v12, v15, &v23, v24, 0, (unsigned int *)v19, (unsigned int)v20);
          v12 = (const wchar_t *)v23;
          v13 = v16;
          v5 = *(_DWORD *)v24;
          if ( v16 >= 0 )
          {
            v12 = (const wchar_t *)(v23 + 2);
            v5 = *(_DWORD *)v24 - 1;
            v23 += 2;
            --*(_DWORD *)v24;
          }
        }
        v14 = (unsigned int)ChildIDListPtr + 1;
        ChildIDListPtr = (const struct _ITEMID_CHILD *)((char *)ChildIDListPtr + 1);
      }
      while ( v13 >= 0 );
      v17 = v13 < 0;
      v10 = (unsigned int)hMem;
      if ( v17 )
      {
        GlobalFree(hMem);
        v10 = 0;
      }
    }
  }
  v27 = -1;
  if ( pszPath[0] )
  {
    v25 = (const struct _ITEMID_CHILD *)pszPath[0];
    ChildIDListPtr = (const struct _ITEMID_CHILD *)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&ChildIDListPtr, &v25);
  }
  return v10;
}
