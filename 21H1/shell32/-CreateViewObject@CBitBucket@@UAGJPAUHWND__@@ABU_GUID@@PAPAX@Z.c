/*
 * XREFs of ?CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69929C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _CDefFolderMenu_Create2@36 @ 0x69A783D0 (_CDefFolderMenu_Create2@36.c)
 *     ??0CBitBucketDropTarget@@QAE@PAUHWND__@@PAVCBitBucket@@@Z @ 0x69AF1D26 (--0CBitBucketDropTarget@@QAE@PAUHWND__@@PAVCBitBucket@@@Z.c)
 *     ?Create_CBitBucketViewCB@@YGJPAVCBitBucket@@PAUIRecycleBinManager@@PAPAUIShellFolderViewCB@@@Z @ 0x69AF27CD (-Create_CBitBucketViewCB@@YGJPAVCBitBucket@@PAUIRecycleBinManager@@PAPAUIShellFolderViewCB@@@Z.c)
 *     ?Release@CBitBucketDropTarget@@UAGKXZ @ 0x69AF3ED0 (-Release@CBitBucketDropTarget@@UAGKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SGJPAUIShellItem@@PAUHWND__@@PBGABU_GUID@@PAPAX@Z @ 0x69C1A704 (-s_CreateInstance@CFSTransfer@@SGJPAUIShellItem@@PAUHWND__@@PBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CBitBucket::CreateViewObject(CBitBucket *this, HWND a2, IID *riid, void **a4)
{
  HRESULT CBitBucketViewCB; // edi
  HWND v5; // esi
  HANDLE ProcessHeap; // eax
  CBitBucketDropTarget *v7; // ecx
  CBitBucketDropTarget *v8; // eax
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-44h]
  const struct _GUID *v12; // [esp+0h] [ebp-40h]
  struct IRecycleBinManager *v13; // [esp+0h] [ebp-40h]
  const struct _ITEMIDLIST_RELATIVE *v14; // [esp+0h] [ebp-40h]
  const struct _GUID *v15; // [esp+0h] [ebp-40h]
  const struct _GUID *v16; // [esp+0h] [ebp-40h]
  const struct _GUID *v17; // [esp+4h] [ebp-3Ch]
  struct IShellFolderViewCB **v18; // [esp+4h] [ebp-3Ch]
  struct _ITEMIDLIST_RELATIVE **v19; // [esp+4h] [ebp-3Ch]
  const struct _GUID *v20; // [esp+4h] [ebp-3Ch]
  void **v21; // [esp+4h] [ebp-3Ch]
  SFV_CREATE pcsfv; // [esp+10h] [ebp-30h] BYREF
  IShellView **ppsv; // [esp+20h] [ebp-20h]
  HWND hwnd; // [esp+24h] [ebp-1Ch] BYREF
  HKEY ahkeys; // [esp+28h] [ebp-18h] BYREF
  void *that[5]; // [esp+2Ch] [ebp-14h] BYREF

  *a4 = 0;
  hwnd = a2;
  ppsv = (IShellView **)a4;
  if ( IsEqualGUID(v12, v17) )
  {
    CBitBucketViewCB = Create_CBitBucketViewCB((struct CBitBucket *)&hwnd, v13, v18);
    if ( CBitBucketViewCB >= 0 )
    {
      pcsfv.psvOuter = 0;
      pcsfv.cbSize = 16;
      v5 = hwnd;
      pcsfv.pshf = this != (CBitBucket *)4 ? (IShellFolder *)this : 0;
      pcsfv.psfvcb = (IShellFolderViewCB *)hwnd;
      CBitBucketViewCB = SHCreateShellFolderView(&pcsfv, ppsv);
      (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  else if ( IsEqualGUID((const struct _GUID *)v13, (const struct _GUID *)v18) )
  {
    LODWORD(v11) = 56;
    ProcessHeap = GetProcessHeap();
    v7 = (CBitBucketDropTarget *)HeapAlloc(ProcessHeap, 8u, v11);
    if ( !v7 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)&pcsfv.pshf);
      _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v8 = CBitBucketDropTarget::CBitBucketDropTarget(v7, a2, (CBitBucket *)((char *)this - 4));
    that[0] = v8;
    if ( v8 )
    {
      if ( *((_DWORD *)this + 10) )
      {
        CBitBucketViewCB = SHILClone(v14, v19);
        v8 = (CBitBucketDropTarget *)that[0];
      }
      else
      {
        CBitBucketViewCB = 0;
      }
      if ( CBitBucketViewCB >= 0 )
        CBitBucketViewCB = QISearch(v8, &stru_6981D498, riid, (void **)ppsv);
      CBitBucketDropTarget::Release((CBitBucketDropTarget *)that[0]);
    }
    else
    {
      return -2147024882;
    }
  }
  else if ( IsEqualGUID((const struct _GUID *)HIDWORD(v11), (const struct _GUID *)v19) )
  {
    CBitBucketViewCB = SHRegGetCLSIDKey(&CLSID_RecycleBin, 0, 0, 0, 9, &ahkeys);
    if ( CBitBucketViewCB >= 0 )
    {
      that[0] = 0;
      that[4] = 0;
      CBitBucketViewCB = CDefFolderMenu_Create2(
                           0,
                           hwnd,
                           0,
                           0,
                           this != (CBitBucket *)4 ? (IShellFolder *)this : 0,
                           CBitBucket::_BackgroundMenuCallBack,
                           1u,
                           &ahkeys,
                           (IContextMenu **)that);
      if ( CBitBucketViewCB >= 0 )
        CBitBucketViewCB = (**(int (__thiscall ***)(_DWORD, void *, IID *, IShellView **))that[0])(
                             **(_DWORD **)that[0],
                             that[0],
                             riid,
                             ppsv);
      RegCloseKey(ahkeys);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)that);
    }
  }
  else if ( IsEqualGUID(v15, v20) )
  {
    CBitBucketViewCB = SHCreateItemFromIDList(
                         *((LPCITEMIDLIST *)this + 10),
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)&ahkeys);
    if ( CBitBucketViewCB >= 0 )
    {
      CBitBucketViewCB = CFSTransfer::s_CreateInstance(0, (HWND)riid, (const unsigned __int16 *)ppsv, v16, v21);
      (*(void (__thiscall **)(_DWORD, HKEY))(*(_DWORD *)ahkeys + 8))(*(_DWORD *)(*(_DWORD *)ahkeys + 8), ahkeys);
    }
  }
  else
  {
    return -2147467262;
  }
  return CBitBucketViewCB;
}
