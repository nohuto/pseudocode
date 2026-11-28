/*
 * XREFs of ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034443C
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x180342910 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034443C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ILCombine @ 0x18007C8E0 (ILCombine.c)
 *     SHGetPathFromIDListAlloc @ 0x1800817C0 (SHGetPathFromIDListAlloc.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x180342718 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034443C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHGetRecycleBinFolderIDList @ 0x1803C51B8 (SHGetRecycleBinFolderIDList.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucketViewCB::_HandleFSNotify(
        CBitBucketViewCB *this,
        LONG a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  WCHAR *v8; // rbx
  unsigned int v9; // r14d
  int v10; // eax
  const WCHAR *FileNameW; // rax
  int v12; // r15d
  int v13; // esi
  void *v14; // rcx
  struct _ITEMID_CHILD *v16; // rax
  struct _ITEMID_CHILD *v17; // rsi
  LPITEMIDLIST v18; // rax
  LPITEMIDLIST v19; // rdi
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-60h] BYREF

  if ( ILIsParent(*(unsigned __int16 **)(*((_QWORD *)this + 10) + 88LL), (unsigned __int16 *)a3, 0)
    || a4 && !ILIsParent(*(unsigned __int16 **)(*((_QWORD *)this + 10) + 88LL), (unsigned __int16 *)a4, 0) )
  {
    return 0LL;
  }
  v8 = 0LL;
  v9 = 1;
  pszPath = 0LL;
  if ( a2 == 4096 )
  {
    SHChangeNotify(4096, 0, *(LPCVOID *)(*((_QWORD *)this + 10) + 88LL), 0LL);
    goto LABEL_21;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  v10 = SHGetPathFromIDListAlloc(a3, (LPWSTR *)&pszPath, 0);
  v8 = (WCHAR *)pszPath;
  if ( v10 >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v12 = 2;
    if ( !StrCmpNICW(FileNameW, L"$R", 2) )
    {
      v13 = 4;
      if ( a2 == 1 )
      {
LABEL_14:
        if ( (int)SHGetRecycleBinFolderIDList(*((_QWORD *)this + 12), v8, &pv) < 0 )
          goto LABEL_21;
        if ( ILIsParent((unsigned __int16 *)pv, (unsigned __int16 *)a3, 1) )
        {
          if ( a2 != 1 )
            v13 = 16;
          v9 = CBitBucketViewCB::_HandleFSNotify(this, v13, a3, 0LL);
        }
        v14 = pv;
LABEL_20:
        CoTaskMemFree(v14);
        goto LABEL_21;
      }
      if ( a2 != 2 )
      {
        if ( a2 == 4 )
        {
LABEL_24:
          if ( a4 )
          {
            if ( a2 != 4 )
              v12 = 8;
            v9 = CBitBucketViewCB::_HandleFSNotify(this, v12, a4, 0LL);
            goto LABEL_21;
          }
          goto LABEL_28;
        }
        if ( a2 != 8 )
        {
          if ( a2 != 16 )
          {
            if ( a2 != 0x20000 )
              goto LABEL_21;
            goto LABEL_14;
          }
          goto LABEL_24;
        }
      }
LABEL_28:
      v16 = CBitBucket::PathToIDList(*((struct _ITEMIDLIST_RELATIVE ***)this + 10), v8);
      v17 = v16;
      if ( !v16 )
        goto LABEL_21;
      v18 = ILCombine(*(LPCITEMIDLIST *)(*((_QWORD *)this + 10) + 88LL), (LPCITEMIDLIST)v16);
      v19 = v18;
      if ( v18 )
      {
        SHChangeNotify(a2, 0, v18, 0LL);
        CoTaskMemFree(v19);
      }
      v14 = v17;
      goto LABEL_20;
    }
  }
LABEL_21:
  if ( v8 )
    CoTaskMemFree(v8);
  return v9;
}
