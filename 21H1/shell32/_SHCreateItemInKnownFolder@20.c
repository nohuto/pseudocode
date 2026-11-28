/*
 * XREFs of _SHCreateItemInKnownFolder@20 @ 0x6993B670
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0DA0 (-IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreatePrinterItemFromName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A359D6 (-CreatePrinterItemFromName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UAGJPAUIUnknown@@@Z @ 0x69A8B660 (-OnInvoke@CTryHarderItemFolderID@@UAGJPAUIUnknown@@@Z.c)
 *     _CreateStoreIcon@12 @ 0x69BA577E (_CreateStoreIcon@12.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore@@@Z @ 0x69BD9D9B (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 *     ?GetAppItemForDefaultHandler@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C2C8E2 (-GetAppItemForDefaultHandler@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3997D (-IsBackupLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z @ 0x69CBA106 (-GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHCreateItemInKnownFolder(
        const KNOWNFOLDERID *const kfid,
        DWORD dwKFFlags,
        PCWSTR pszItem,
        const IID *const riid,
        void **ppv)
{
  int v5; // edi
  void *v6; // ecx
  _WORD *v7; // ebx
  int v8; // eax
  _WORD *v9; // eax
  unsigned __int16 v10; // cx
  ITEMIDLIST *v12; // eax
  ITEMIDLIST *v13; // esi
  void *v14; // [esp+Ch] [ebp-2Ch]
  _WORD *v15; // [esp+18h] [ebp-20h]
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v17; // [esp+20h] [ebp-18h] BYREF
  void *v18; // [esp+24h] [ebp-14h] BYREF
  LPVOID pv; // [esp+28h] [ebp-10h] BYREF
  IShellFolder *psf; // [esp+2Ch] [ebp-Ch] BYREF
  void *v21; // [esp+30h] [ebp-8h] BYREF

  psf = (IShellFolder *)pszItem;
  *ppv = 0;
  if ( SHGetKnownFolderIDList(kfid, dwKFFlags, 0, &ppidl) )
    return -2147467259;
  v18 = ppidl;
  v17 = 0;
  v5 = CShellItem_CreateInstance(0, &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v21);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v21 + 16))(
           *(_DWORD *)(*(_DWORD *)v21 + 16),
           v21,
           v18);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v21)(
             **(_DWORD **)v21,
             v21,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v17);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
    if ( v5 >= 0 )
    {
      v6 = v17;
      if ( !psf )
      {
        v5 = (**(int (__thiscall ***)(_DWORD, void *, const IID *const, void **))v17)(**(_DWORD **)v17, v17, riid, ppv);
        goto LABEL_29;
      }
      *ppv = 0;
      v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             0,
             &BHID_SFObject,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v18);
      if ( v5 < 0 )
      {
LABEL_29:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
        goto LABEL_30;
      }
      v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, IShellFolder *, _DWORD, LPVOID *, _DWORD))(*(_DWORD *)v18 + 12))(
             *(_DWORD *)(*(_DWORD *)v18 + 12),
             v18,
             0,
             0,
             psf,
             0,
             &pv,
             0);
      if ( v5 < 0 )
      {
LABEL_28:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        goto LABEL_29;
      }
      v7 = pv;
      v5 = -2147024809;
      psf = (IShellFolder *)v18;
      v21 = 0;
      v15 = 0;
      if ( pv )
      {
        if ( !v18 || (v8 = *(unsigned __int16 *)pv, (_WORD)v8) && (v9 = (char *)pv + v8) != 0 && *v9 )
        {
          v12 = ILClone((LPCITEMIDLIST)pv);
          v13 = v12;
          if ( !v12 )
          {
            v5 = -2147024882;
            goto LABEL_26;
          }
          ILRemoveLastID(v12);
          v5 = SHBindToObject(psf, v13, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v21);
          CoTaskMemFree(v13);
        }
        else
        {
          v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v18)(
                 **(_DWORD **)v18,
                 v18,
                 &_GUID_000214e6_0000_0000_c000_000000000046,
                 &v21);
        }
        if ( v5 >= 0 )
        {
          v15 = v7;
          if ( *v7 )
          {
            v10 = *v7;
            do
            {
              v15 = v7;
              v7 = (_WORD *)((char *)v7 + v10);
              v10 = *v7;
            }
            while ( *v7 );
          }
        }
        v7 = pv;
      }
      if ( v5 < 0 )
      {
LABEL_27:
        CoTaskMemFree(v7);
        goto LABEL_28;
      }
      v14 = v21;
      *ppv = 0;
      v5 = CShellItem_CreateInstance(0, &_GUID_b3a4b685_b685_4805_99d9_5dead2873236, &psf);
      if ( v5 >= 0 )
      {
        v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *), IShellFolder *, _DWORD, void *, _WORD *))psf->lpVtbl->ParseDisplayName)(
               psf->lpVtbl->ParseDisplayName,
               psf,
               0,
               v14,
               v15);
        if ( v5 >= 0 )
          v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, const IID *const, void **))psf->lpVtbl->QueryInterface)(
                 psf->lpVtbl->QueryInterface,
                 psf,
                 riid,
                 ppv);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psf->lpVtbl->Release)(
          psf->lpVtbl->Release,
          psf);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
LABEL_26:
      v7 = pv;
      goto LABEL_27;
    }
  }
LABEL_30:
  CoTaskMemFree(ppidl);
  return v5;
}
