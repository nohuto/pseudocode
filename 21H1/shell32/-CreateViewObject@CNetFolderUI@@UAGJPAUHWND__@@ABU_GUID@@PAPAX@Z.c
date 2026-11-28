/*
 * XREFs of ?CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C24010
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CDefFolderMenu_Create2Ex@36 @ 0x69A78452 (_CDefFolderMenu_Create2Ex@36.c)
 *     _CreateDisplayNameRemapTransferSource@16 @ 0x69AC5F56 (_CreateDisplayNameRemapTransferSource@16.c)
 *     ?GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C2472E (-GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _CNetFolderViewCB_CreateInstance@8 @ 0x69C60D88 (_CNetFolderViewCB_CreateInstance@8.c)
 */

HRESULT __stdcall CNetFolderUI::CreateViewObject(CNetFolderUI *this, HWND a2, const struct _GUID *a3, void **a4)
{
  HRESULT DisplayNameRemapTransferSource; // edi
  IContextMenuCB *v5; // ebx
  int v6; // eax
  void *v7; // esi
  void *v8; // eax
  void *v9; // eax
  void *v11; // eax
  int IDList; // eax
  ITEMIDLIST *v13; // eax
  const struct _GUID *v14; // [esp+0h] [ebp-60h]
  const struct _GUID *v15; // [esp+0h] [ebp-60h]
  const struct _GUID *v16; // [esp+0h] [ebp-60h]
  const struct _GUID *v17; // [esp+0h] [ebp-60h]
  const struct _GUID *v18; // [esp+0h] [ebp-60h]
  const struct _GUID *v19; // [esp+4h] [ebp-5Ch]
  const struct _GUID *v20; // [esp+4h] [ebp-5Ch]
  const char *v21; // [esp+4h] [ebp-5Ch]
  const struct _GUID *v22; // [esp+4h] [ebp-5Ch]
  const struct _GUID *v23; // [esp+4h] [ebp-5Ch]
  int v24; // [esp+8h] [ebp-58h]
  struct _ITEMIDLIST_ABSOLUTE *v25; // [esp+14h] [ebp-4Ch] BYREF
  char v26; // [esp+18h] [ebp-48h]
  LPVOID *p_pv; // [esp+1Ch] [ebp-44h]
  struct _ITEMIDLIST_ABSOLUTE *v28; // [esp+20h] [ebp-40h] BYREF
  char v29; // [esp+24h] [ebp-3Ch]
  HWND v30; // [esp+28h] [ebp-38h]
  IShellView **ppsv; // [esp+2Ch] [ebp-34h]
  SFV_CREATE pcsfv; // [esp+30h] [ebp-30h] BYREF
  void *ppv; // [esp+40h] [ebp-20h] BYREF
  void *v34; // [esp+44h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+48h] [ebp-18h] BYREF
  LPCITEMIDLIST pidl; // [esp+4Ch] [ebp-14h]
  int v37; // [esp+5Ch] [ebp-4h]

  DisplayNameRemapTransferSource = -2147467262;
  v30 = a2;
  pidl = (LPCITEMIDLIST)this;
  ppsv = (IShellView **)a4;
  *a4 = 0;
  if ( !IsEqualGUID(v14, v19) )
  {
    if ( IsEqualGUID(v15, v20) )
    {
      pidl = 0;
      v37 = 3;
      v25 = 0;
      v26 = 1;
      IDList = CNetFolderUI::GetIDList(this, &v25);
      LOBYTE(v37) = 2;
      v7 = (void *)IDList;
      if ( v26 )
      {
        v13 = (ITEMIDLIST *)pidl;
        pidl = (LPCITEMIDLIST)v25;
        if ( v13 )
          CoTaskMemFree(v13);
      }
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\netfldr_ui.cpp",
          v7,
          (unsigned int)v16,
          v21,
          v24);
        v37 = -1;
        v9 = (void *)pidl;
        pidl = 0;
        goto LABEL_8;
      }
      DisplayNameRemapTransferSource = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( DisplayNameRemapTransferSource >= 0 )
      {
        DisplayNameRemapTransferSource = CreateDisplayNameRemapTransferSource(a3, (void **)ppsv);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      v37 = -1;
      v11 = (void *)pidl;
      pidl = 0;
      goto LABEL_21;
    }
    if ( IsEqualGUID(v16, (const struct _GUID *)v21) || IsEqualGUID(v17, v22) )
    {
      DisplayNameRemapTransferSource = (**(int (__thiscall ***)(_DWORD, LPCITEMIDLIST, const struct _GUID *, IShellView **))this)(
                                         **(_DWORD **)this,
                                         pidl,
                                         a3,
                                         ppsv);
    }
    else
    {
      if ( !IsEqualGUID(v18, v23) )
        return DisplayNameRemapTransferSource;
      memset(&pcsfv.pshf, 0, 12);
      pcsfv.cbSize = 16;
      CNetFolderViewCB_CreateInstance(this);
      DisplayNameRemapTransferSource = (**(int (__thiscall ***)(_DWORD, LPCITEMIDLIST, GUID *, IShellFolder **))this)(
                                         **(_DWORD **)this,
                                         pidl,
                                         &_GUID_000214e6_0000_0000_c000_000000000046,
                                         &pcsfv.pshf);
      if ( DisplayNameRemapTransferSource >= 0 )
      {
        DisplayNameRemapTransferSource = SHCreateShellFolderView(&pcsfv, ppsv);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pcsfv.pshf->lpVtbl->Release)(
          pcsfv.pshf->lpVtbl->Release,
          pcsfv.pshf);
      }
      if ( pcsfv.psfvcb )
        ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(
          pcsfv.psfvcb->lpVtbl[2].MessageSFVCB,
          pcsfv.psfvcb);
    }
LABEL_31:
    if ( DisplayNameRemapTransferSource == -2147467263 )
      return -2147467262;
    return DisplayNameRemapTransferSource;
  }
  v5 = (IContextMenuCB *)pidl;
  DisplayNameRemapTransferSource = (**(int (__thiscall ***)(_DWORD, LPCITEMIDLIST, GUID *, void **))this)(
                                     **(_DWORD **)this,
                                     pidl,
                                     &_GUID_000214e6_0000_0000_c000_000000000046,
                                     &v34);
  if ( DisplayNameRemapTransferSource < 0 )
    goto LABEL_31;
  pv = 0;
  v37 = 1;
  p_pv = &pv;
  v28 = 0;
  v29 = 1;
  v6 = CNetFolderUI::GetIDList((CNetFolderUI *)v5, &v28);
  LOBYTE(v37) = 0;
  v7 = (void *)v6;
  if ( v29 )
  {
    v8 = *p_pv;
    *p_pv = v28;
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( (int)v7 >= 0 )
  {
    DisplayNameRemapTransferSource = CDefFolderMenu_Create2Ex(
                                       (const ITEMIDLIST *)pv,
                                       v30,
                                       0,
                                       0,
                                       (IShellFolder *)v34,
                                       v5 + 2,
                                       0,
                                       0,
                                       (void **)ppsv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v34 + 8))(*(_DWORD *)(*(_DWORD *)v34 + 8), v34);
    v37 = -1;
    v11 = pv;
    pv = 0;
LABEL_21:
    if ( v11 )
      CoTaskMemFree(v11);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\netfldr_ui.cpp",
    v7,
    (unsigned int)v15,
    (const char *)v20,
    v24);
  v37 = -1;
  v9 = pv;
  pv = 0;
LABEL_8:
  if ( v9 )
    CoTaskMemFree(v9);
  return (HRESULT)v7;
}
