/*
 * XREFs of ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _CPrinterDropTarget_CreateInstance@12 @ 0x69A3628C (_CPrinterDropTarget_CreateInstance@12.c)
 *     _CDefFolderMenu_Create2@36 @ 0x69A783D0 (_CDefFolderMenu_Create2@36.c)
 *     _CreateInfoTipFromItem2@24 @ 0x69A86100 (_CreateInfoTipFromItem2@24.c)
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C2392B (--$As@UINetworkFolderInternal@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 *     ??0CNetFolderDataObj@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69C23BD8 (--0CNetFolderDataObj@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMID_CHILD@@@Z.c)
 *     ?GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C2472E (-GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SGHPBUIDNETRESOURCE@@@Z @ 0x69C24E7D (-IsPrintShare@CNetFolderUI@@SGHPBUIDNETRESOURCE@@@Z.c)
 *     ?IsValidID@CNetFolderUI@@SGPBUIDNETRESOURCE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69C24E93 (-IsValidID@CNetFolderUI@@SGPBUIDNETRESOURCE@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_AssocCreate@CNetFolderUI@@AAEJPBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z @ 0x69C24FA7 (-_AssocCreate@CNetFolderUI@@AAEJPBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?_CopyResName@CNetFolderUI@@CGPAGPBUIDNETRESOURCE@@PAGI@Z @ 0x69C25072 (-_CopyResName@CNetFolderUI@@CGPAGPBUIDNETRESOURCE@@PAGI@Z.c)
 *     ?_MapItemToStockIcon@CNetFolderUI@@AAE?AW4SHSTOCKICONID@@PBU_ITEMID_CHILD@@@Z @ 0x69C25331 (-_MapItemToStockIcon@CNetFolderUI@@AAE-AW4SHSTOCKICONID@@PBU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __stdcall CNetFolderUI::GetUIObjectOf(
        CNetFolderUI *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  HRESULT Icon; // edi
  const struct IDNETRESOURCE *v8; // esi
  CNetFolderUI *v9; // ebx
  void *v10; // esi
  void *v11; // eax
  void *v12; // eax
  bool v14; // zf
  HRESULT (__stdcall *v15)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // eax
  void *v16; // eax
  struct CNetFolderUI *v17; // edi
  void *IDList; // eax
  struct _ITEMIDLIST_ABSOLUTE *v19; // eax
  HANDLE ProcessHeap; // eax
  IShellFolder *v21; // eax
  IShellFolder *v22; // eax
  const struct IDNETRESOURCE *v23; // ecx
  int v24; // ecx
  CNetFolderUI *v26; // edi
  void *v27; // ecx
  SIZE_T v28; // [esp-4h] [ebp-474h]
  const struct _ITEMIDLIST_RELATIVE *v29; // [esp+0h] [ebp-470h]
  const struct IDNETRESOURCE *v30; // [esp+0h] [ebp-470h]
  const struct _GUID *v31; // [esp+0h] [ebp-470h]
  const struct IDNETRESOURCE *v32; // [esp+0h] [ebp-470h]
  unsigned __int16 *v33; // [esp+0h] [ebp-470h]
  const struct _GUID *v34; // [esp+0h] [ebp-470h]
  unsigned int v35; // [esp+0h] [ebp-470h]
  const struct _GUID *v36; // [esp+4h] [ebp-46Ch]
  const struct _GUID *v37; // [esp+4h] [ebp-46Ch]
  const struct _GUID *v38; // [esp+4h] [ebp-46Ch]
  const struct _GUID *v39; // [esp+4h] [ebp-46Ch]
  const char *v40; // [esp+4h] [ebp-46Ch]
  const struct _GUID *v41; // [esp+4h] [ebp-46Ch]
  const struct _GUID *v42; // [esp+4h] [ebp-46Ch]
  const char *v43; // [esp+4h] [ebp-46Ch]
  int v44; // [esp+8h] [ebp-468h]
  _BYTE v45[12]; // [esp+10h] [ebp-460h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v46; // [esp+1Ch] [ebp-454h]
  struct _ITEMIDLIST_ABSOLUTE *v47; // [esp+20h] [ebp-450h] BYREF
  char v48; // [esp+24h] [ebp-44Ch]
  LPVOID *p_pv; // [esp+28h] [ebp-448h]
  struct _ITEMIDLIST_ABSOLUTE *v50; // [esp+2Ch] [ebp-444h] BYREF
  char v51; // [esp+30h] [ebp-440h]
  IContextMenu **ppcm; // [esp+34h] [ebp-43Ch]
  UINT cidl; // [esp+38h] [ebp-438h] BYREF
  IShellFolder *psf; // [esp+3Ch] [ebp-434h] BYREF
  LPCITEMIDLIST *apidl; // [esp+40h] [ebp-430h] BYREF
  HWND hwnd; // [esp+44h] [ebp-42Ch] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v57; // [esp+48h] [ebp-428h] BYREF
  LPVOID pv; // [esp+4Ch] [ebp-424h] BYREF
  WCHAR v59[260]; // [esp+50h] [ebp-420h] BYREF
  _WORD v60[266]; // [esp+258h] [ebp-218h] BYREF
  int v61; // [esp+46Ch] [ebp-4h]

  Icon = -2147024809;
  pv = this;
  hwnd = a2;
  cidl = a3;
  apidl = a4;
  ppcm = (IContextMenu **)a7;
  *a7 = 0;
  if ( a3 && a4 )
  {
    v8 = CNetFolderUI::IsValidID(v29);
    v57 = v8;
  }
  else
  {
    v8 = 0;
    v57 = 0;
  }
  if ( !v8 )
    return Icon;
  if ( IsEqualGUID((const struct _GUID *)v29, v36) || IsEqualGUID((const struct _GUID *)v30, v37) )
  {
    if ( CNetFolderUI::IsPrintShare(v30) )
      psf = (IShellFolder *)50;
    else
      psf = (IShellFolder *)CNetFolderUI::_MapItemToStockIcon(
                              (CNetFolderUI *)apidl,
                              (const struct _ITEMID_CHILD *)*apidl);
    Icon = SHCreateDefaultExtractIcon(&_GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, (void **)&apidl);
    if ( Icon >= 0 )
    {
      Icon = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST *, int))&(*apidl)[4].mkid.cb)(
               *(_DWORD *)&(*apidl)[4].mkid.cb,
               apidl,
               4);
      if ( Icon >= 0 )
      {
        Icon = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST *, _DWORD, IShellFolder *))(*apidl)[6].mkid.abID)(
                 *(_DWORD *)(*apidl)[6].mkid.abID,
                 apidl,
                 0,
                 psf);
        if ( Icon >= 0 )
        {
          Icon = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST *, _DWORD, int))(*apidl)[10].mkid.abID)(
                   *(_DWORD *)(*apidl)[10].mkid.abID,
                   apidl,
                   0,
                   3);
          if ( Icon >= 0 )
            Icon = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST *, const struct _GUID *, IContextMenu **))&(*apidl)->mkid.cb)(
                     *(_DWORD *)&(*apidl)->mkid.cb,
                     apidl,
                     a5,
                     ppcm);
        }
      }
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&apidl);
    return Icon;
  }
  if ( !IsEqualGUID((const struct _GUID *)v30, v38) )
  {
    if ( IsEqualGUID(v31, v39) )
    {
      v57 = 0;
      v61 = 3;
      v47 = 0;
      v46 = &v57;
      v48 = 1;
      v17 = (struct CNetFolderUI *)pv;
      IDList = CNetFolderUI::GetIDList((CNetFolderUI *)pv, &v47);
      LOBYTE(v61) = 2;
      v10 = IDList;
      if ( v48 )
      {
        v19 = *v46;
        *v46 = v47;
        if ( v19 )
          CoTaskMemFree(v19);
      }
      if ( (int)v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\netfldr_ui.cpp",
          v10,
          HIDWORD(v28),
          v40,
          v44);
        v61 = -1;
        v12 = v57;
        v57 = 0;
LABEL_15:
        if ( v12 )
          CoTaskMemFree(v12);
        return (HRESULT)v10;
      }
      LODWORD(v28) = 1208;
      ProcessHeap = GetProcessHeap();
      v21 = (IShellFolder *)HeapAlloc(ProcessHeap, 8u, v28);
      if ( !v21 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v45);
        _CxxThrowException(v27, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      psf = v21;
      LOBYTE(v61) = 4;
      v22 = (IShellFolder *)CNetFolderDataObj::CNetFolderDataObj(
                              (CNetFolderDataObj *)v21,
                              v17,
                              v57,
                              cidl,
                              (struct _ITEMIDLIST_RELATIVE **)apidl);
      psf = v22;
      LOBYTE(v61) = 2;
      if ( v22 )
      {
        Icon = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, const struct _GUID *, IContextMenu **))v22->lpVtbl->QueryInterface)(
                 v22->lpVtbl->QueryInterface,
                 v22,
                 a5,
                 ppcm);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psf->lpVtbl->Release)(
          psf->lpVtbl->Release,
          psf);
      }
      else
      {
        Icon = -2147024882;
      }
      v61 = -1;
      v16 = v57;
      v57 = 0;
      goto LABEL_32;
    }
    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v28), (const struct _GUID *)v40) )
    {
      if ( !CNetFolderUI::IsPrintShare(v32) )
      {
        Icon = (*(int (__thiscall **)(_DWORD, LPVOID, LPCITEMIDLIST, _DWORD, GUID *, UINT *))(*(_DWORD *)pv + 20))(
                 *(_DWORD *)(*(_DWORD *)pv + 20),
                 pv,
                 *apidl,
                 0,
                 &_GUID_000214e6_0000_0000_c000_000000000046,
                 &cidl);
        if ( Icon >= 0 )
        {
          Icon = (*(int (__thiscall **)(_DWORD, UINT, HWND, const struct _GUID *, IContextMenu **))(*(_DWORD *)cidl + 32))(
                   *(_DWORD *)(*(_DWORD *)cidl + 32),
                   cidl,
                   hwnd,
                   a5,
                   ppcm);
          (*(void (__thiscall **)(_DWORD, UINT))(*(_DWORD *)cidl + 8))(*(_DWORD *)(*(_DWORD *)cidl + 8), cidl);
        }
        return Icon;
      }
      CNetFolderUI::_CopyResName(v23, v33, (unsigned int)v41);
      return CPrinterDropTarget_CreateInstance(v24, v59, ppcm);
    }
    else
    {
      if ( !IsEqualGUID((const struct _GUID *)v32, v41) )
      {
        if ( IsEqualGUID(v34, v42) )
        {
          hwnd = 0;
          v60[0] = 0;
          v61 = 5;
          v26 = (CNetFolderUI *)pv;
          v10 = (void *)Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>(
                          (_DWORD ***)pv + 5,
                          (int *)&hwnd);
          if ( (int)v10 < 0
            || (v10 = (void *)(*(int (__thiscall **)(_DWORD, HWND, UINT, LPCITEMIDLIST *, int, _WORD *))(*(_DWORD *)hwnd + 20))(
                                *(_DWORD *)(*(_DWORD *)hwnd + 20),
                                hwnd,
                                cidl,
                                apidl,
                                260,
                                v60),
                (int)v10 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\netfldr_ui.cpp",
              v10,
              v35,
              v43,
              v44);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&hwnd);
            return (HRESULT)v10;
          }
          Icon = CNetFolderUI::_AssocCreate(v26, v57, (struct CNetFolderUI *)v60, a5, (void **)ppcm);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&hwnd);
        }
        return Icon;
      }
      if ( (*((_BYTE *)v8 + 2) & 0xF) != 7 )
        return Icon;
      return CreateInfoTipFromItem2(0, 0, 0, 9730, a5, (void **)ppcm);
    }
  }
  v9 = (CNetFolderUI *)pv;
  Icon = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, IShellFolder **))pv)(
           **(_DWORD **)pv,
           pv,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &psf);
  if ( Icon >= 0 )
  {
    pv = 0;
    v61 = 1;
    p_pv = &pv;
    v50 = 0;
    v51 = 1;
    v10 = CNetFolderUI::GetIDList(v9, &v50);
    LOBYTE(v61) = 0;
    if ( v51 )
    {
      v11 = *p_pv;
      *p_pv = v50;
      if ( v11 )
        CoTaskMemFree(v11);
    }
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\netfldr_ui.cpp",
        v10,
        (unsigned int)v31,
        (const char *)v39,
        v44);
      v61 = -1;
      v12 = pv;
      pv = 0;
      goto LABEL_15;
    }
    v14 = CNetFolderUI::IsPrintShare((const struct IDNETRESOURCE *)v31) == 0;
    v15 = CNetFolderUI::_PrinterDFMCallBack;
    if ( v14 )
      v15 = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))CNetFolderUI::_ItemDFMCallBack;
    Icon = CDefFolderMenu_Create2((LPCITEMIDLIST)pv, hwnd, cidl, apidl, psf, v15, 0, 0, ppcm);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psf->lpVtbl->Release)(
      psf->lpVtbl->Release,
      psf);
    v61 = -1;
    v16 = pv;
    pv = 0;
LABEL_32:
    if ( v16 )
      CoTaskMemFree(v16);
  }
  return Icon;
}
