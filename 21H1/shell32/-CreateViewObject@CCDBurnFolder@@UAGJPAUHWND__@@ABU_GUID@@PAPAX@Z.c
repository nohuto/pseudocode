/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@W7AGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x699AE0B0 (-CreateViewObject@CCDBurnFolder@@W7AGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YGHH@Z @ 0x69A291B5 (-CDBurn_ShouldBindToStagingFolder@@YGHH@Z.c)
 *     _GetTargetItemFromMergedFolderIDList@16 @ 0x69A65208 (_GetTargetItemFromMergedFolderIDList@16.c)
 *     ?CCDBurnFolder_CreateSFVCB@@YGJPAVCCDBurnFolder@@PAPAUIShellFolderViewCB@@@Z @ 0x69B5E23B (-CCDBurnFolder_CreateSFVCB@@YGJPAVCCDBurnFolder@@PAPAUIShellFolderViewCB@@@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5EB70 (-QueryInterface@CCDBurnFolder@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IAEJPAUHWND__@@@Z @ 0x69B5EDDC (-_CheckDriveRestriction@CCDBurnFolder@@IAEJPAUHWND__@@@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AAEJPAPAUIContextMenu@@@Z @ 0x69B5EEC3 (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AAEJPAPAUIContextMenu@@@Z.c)
 *     ?CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B62DA0 (-CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     _Create_ContextMenuOnContextMenuArray@16 @ 0x69CB72C3 (_Create_ContextMenuOnContextMenuArray@16.c)
 */

int __stdcall CCDBurnFolder::CreateViewObject(CCDBurnFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  CCDBurnFolder *cbSize; // esi
  int SFVCB; // ebx
  HWND v6; // edi
  unsigned __int16 *v7; // ecx
  unsigned int v8; // ecx
  void *v9; // eax
  const struct _GUID *v11; // [esp+4h] [ebp-30h]
  const struct _GUID *v12; // [esp+4h] [ebp-30h]
  const struct _GUID *v13; // [esp+4h] [ebp-30h]
  const struct _GUID *v14; // [esp+8h] [ebp-2Ch]
  const struct _GUID *v15; // [esp+8h] [ebp-2Ch]
  const struct _GUID *v16; // [esp+8h] [ebp-2Ch]
  HWND v17; // [esp+14h] [ebp-20h] BYREF
  IShellView **ppsv; // [esp+18h] [ebp-1Ch] BYREF
  void *v19; // [esp+1Ch] [ebp-18h] BYREF
  SFV_CREATE pcsfv; // [esp+20h] [ebp-14h] BYREF

  cbSize = this;
  *a4 = 0;
  pcsfv.cbSize = (UINT)this;
  v17 = a2;
  ppsv = (IShellView **)a4;
  if ( IsEqualGUID(v11, v14) )
  {
    SFVCB = CCDBurnFolder::_CheckDriveRestriction(this, v17);
    if ( SFVCB >= 0 )
    {
      SFVCB = CCDBurnFolder_CreateSFVCB(this, (CCDBurnFolderViewCB **)&v17);
      if ( SFVCB >= 0 )
      {
        memset(&pcsfv.pshf, 0, 12);
        pcsfv.cbSize = 16;
        CCDBurnFolder::QueryInterface(this, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
        v6 = v17;
        pcsfv.psfvcb = (IShellFolderViewCB *)v17;
        SFVCB = SHCreateShellFolderView(&pcsfv, ppsv);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pcsfv.pshf->lpVtbl->Release)(
          pcsfv.pshf->lpVtbl->Release,
          pcsfv.pshf);
        (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
    }
    return SFVCB;
  }
  if ( IsEqualGUID(v12, v15) )
  {
    v7 = (unsigned __int16 *)*((_DWORD *)this + 30);
    v19 = 0;
    if ( CDBurn_ShouldBindToStagingFolder(v7) )
    {
      SFVCB = GetTargetItemFromMergedFolderIDList(*((const ITEMIDLIST **)this + 11), __PAIR64__(&v17, v8));
      if ( SFVCB < 0 )
        return SFVCB;
      SFVCB = (*(int (__thiscall **)(_DWORD, HWND, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v17 + 12))(
                *(_DWORD *)(*(_DWORD *)v17 + 12),
                v17,
                0,
                &BHID_SFViewObject,
                &_GUID_000214e4_0000_0000_c000_000000000046,
                &v19);
      (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
      cbSize = (CCDBurnFolder *)pcsfv.cbSize;
    }
    else
    {
      SFVCB = CMergedFolder::CreateViewObject(this, v17, &_GUID_000214e4_0000_0000_c000_000000000046, &v19);
    }
    if ( SFVCB < 0 )
      return SFVCB;
    SFVCB = CCDBurnFolder::_CreateCDBurnBackgroundMenu(cbSize, (struct IContextMenu **)&v17);
    if ( SFVCB >= 0 )
    {
      pcsfv.cbSize = (UINT)v17;
      pcsfv.pshf = (IShellFolder *)v19;
      SFVCB = Create_ContextMenuOnContextMenuArray((struct IContextMenu **)&pcsfv, (unsigned int)a3, (int)ppsv);
      (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    }
    v9 = v19;
LABEL_14:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    return SFVCB;
  }
  if ( !IsEqualGUID(v13, v16) )
    return CMergedFolder::CreateViewObject(this, v17, a3, a4);
  if ( !CDBurn_ShouldBindToStagingFolder(*((unsigned __int16 **)this + 30)) )
    return -2147024891;
  SFVCB = CMergedFolder::CreateViewObject(this, v17, a3, a4);
  if ( SFVCB >= 0
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), IShellView *, GUID *, IShellView ***))(*ppsv)->lpVtbl->QueryInterface)(
         (*ppsv)->lpVtbl->QueryInterface,
         *ppsv,
         &_GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
         &ppsv) >= 0 )
  {
    ((void (__thiscall *)(struct IShellViewVtbl *, IShellView **, int))(*ppsv)[5].lpVtbl)((*ppsv)[5].lpVtbl, ppsv, 3);
    v9 = ppsv;
    goto LABEL_14;
  }
  return SFVCB;
}
