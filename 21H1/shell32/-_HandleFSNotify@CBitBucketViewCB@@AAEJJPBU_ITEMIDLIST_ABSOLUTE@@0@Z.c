/*
 * XREFs of ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UAGJIIJ@Z @ 0x69AF3DD0 (-RealMessage@CBitBucketViewCB@@UAGJIIJ@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F (-_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z @ 0x69AF3C30 (-PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F (-_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _SHGetRecycleBinFolderIDList@12 @ 0x69B99480 (_SHGetRecycleBinFolderIDList@12.c)
 */

int __thiscall CBitBucketViewCB::_HandleFSNotify(
        CBitBucketViewCB *this,
        LONG wEventId,
        LPCITEMIDLIST pidl2,
        const ITEMIDLIST *a4)
{
  int v5; // ebx
  LPCWSTR *v7; // eax
  const WCHAR *FileNameW; // eax
  struct _ITEMIDLIST_RELATIVE **v9; // eax
  struct _ITEMIDLIST_RELATIVE **v10; // ebx
  LPITEMIDLIST v11; // eax
  LPITEMIDLIST v12; // edi
  LPCITEMIDLIST v13; // [esp+10h] [ebp-1Ch] BYREF
  LPCITEMIDLIST pidl1; // [esp+14h] [ebp-18h] BYREF
  LPCWSTR pszPath[4]; // [esp+18h] [ebp-14h] BYREF
  int v16; // [esp+28h] [ebp-4h]

  v13 = pidl2;
  if ( ILIsParent(*(LPCITEMIDLIST *)(*((_DWORD *)this + 10) + 44), pidl2, 0)
    || a4 && !ILIsParent(*(LPCITEMIDLIST *)(*((_DWORD *)this + 10) + 44), a4, 0) )
  {
    return 0;
  }
  pszPath[0] = 0;
  v16 = 0;
  if ( wEventId != 4096 )
  {
    v7 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
    if ( SHGetPathFromIDListAlloc(v13, v7, 0) < 0 )
      goto LABEL_6;
    FileNameW = PathFindFileNameW(pszPath[0]);
    if ( StrCmpNICW(FileNameW, L"$R", 2) )
      goto LABEL_6;
    if ( wEventId == 1 )
      goto LABEL_18;
    if ( wEventId != 2 )
    {
      if ( wEventId == 4 )
      {
LABEL_22:
        if ( a4 )
        {
          v5 = CBitBucketViewCB::_HandleFSNotify(this, wEventId == 4 ? 2 : 8, a4, 0);
          goto LABEL_7;
        }
        goto LABEL_24;
      }
      if ( wEventId != 8 )
      {
        if ( wEventId != 16 )
        {
          if ( wEventId != 0x20000 )
            goto LABEL_6;
LABEL_18:
          if ( SHGetRecycleBinFolderIDList(*((void **)this + 12), (unsigned int)pszPath[0], (unsigned int)&pidl1) >= 0 )
          {
            v5 = 1;
            if ( ILIsParent(pidl1, v13, 1) )
              v5 = CBitBucketViewCB::_HandleFSNotify(this, wEventId != 1 ? 16 : 4, v13, 0);
            CoTaskMemFree((LPVOID)pidl1);
            goto LABEL_7;
          }
          goto LABEL_6;
        }
        goto LABEL_22;
      }
    }
LABEL_24:
    v9 = CBitBucket::PathToIDList(*((const ITEMIDLIST ***)this + 10), pszPath[0]);
    v10 = v9;
    if ( v9 )
    {
      v11 = ILCombine(*(LPCITEMIDLIST *)(*((_DWORD *)this + 10) + 44), (LPCITEMIDLIST)v9);
      v12 = v11;
      if ( v11 )
      {
        SHChangeNotify(wEventId, 0, v11, 0);
        CoTaskMemFree(v12);
      }
      CoTaskMemFree(v10);
    }
    goto LABEL_6;
  }
  SHChangeNotify(4096, 0, *(LPCVOID *)(*((_DWORD *)this + 10) + 44), 0);
LABEL_6:
  v5 = 1;
LABEL_7:
  v16 = -1;
  if ( pszPath[0] )
  {
    pidl1 = (LPCITEMIDLIST)pszPath[0];
    v13 = (LPCITEMIDLIST)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &pidl1);
  }
  return v5;
}
