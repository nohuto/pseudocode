/*
 * XREFs of ?PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z @ 0x69AF3C30
 * Callers:
 *     ?ParseDisplayName@CBitBucket@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69AF3BF0 (-ParseDisplayName@CBitBucket@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F (-_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837 (-DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z.c)
 */

struct _ITEMIDLIST_RELATIVE **__thiscall CBitBucket::PathToIDList(
        const ITEMIDLIST **this,
        const unsigned __int16 *pszPath)
{
  const unsigned __int16 *v3; // edi
  LPCWSTR *v4; // eax
  PWSTR *v5; // eax
  int (__thiscall *v6)(_DWORD, const ITEMIDLIST *, const unsigned __int16 *, _BYTE *); // ecx
  struct _ITEMIDLIST_RELATIVE **v7; // eax
  struct _ITEMIDLIST_RELATIVE **v8; // esi
  _BYTE v10[16]; // [esp+10h] [ebp-38h] BYREF
  const unsigned __int16 *v11; // [esp+20h] [ebp-28h]
  const unsigned __int16 *v12; // [esp+24h] [ebp-24h]
  PCWSTR v13; // [esp+28h] [ebp-20h] BYREF
  void (__stdcall *v14)(LPVOID); // [esp+2Ch] [ebp-1Ch] BYREF
  PCWSTR pszPathIn; // [esp+30h] [ebp-18h] BYREF
  unsigned __int16 *v16; // [esp+34h] [ebp-14h] BYREF
  int v17; // [esp+44h] [ebp-4h]

  v3 = pszPath;
  pszPathIn = 0;
  v17 = 1;
  v16 = 0;
  if ( PathIsRelativeW(pszPath) )
  {
    v4 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszPathIn);
    if ( SHGetPathFromIDListAlloc(this[11], v4, 0) >= 0 )
    {
      v5 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v16);
      if ( PathAllocCombine(pszPathIn, pszPath, 1u, v5) >= 0 )
        v3 = v16;
    }
  }
  v6 = *(int (__thiscall **)(_DWORD, const ITEMIDLIST *, const unsigned __int16 *, _BYTE *))(*(_DWORD *)&this[21]->mkid.cb
                                                                                           + 16);
  if ( v6(v6, this[21], v3, v10) )
  {
    v12 = v3;
    v11 = v3;
    v7 = CBitBucket::DataEntryToIDList((CBitBucket *)this, (const struct tagDELETEDITEM *)v10);
    v12 = 0;
    v11 = 0;
  }
  else
  {
    v7 = CBitBucket::DataEntryToIDList((CBitBucket *)this, (const struct tagDELETEDITEM *)v10);
  }
  v8 = v7;
  LOBYTE(v17) = 0;
  if ( v16 )
  {
    v14 = (void (__stdcall *)(LPVOID))v16;
    v13 = (PCWSTR)LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
  v17 = -1;
  if ( pszPathIn )
  {
    v13 = pszPathIn;
    v14 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v13);
  }
  return v8;
}
