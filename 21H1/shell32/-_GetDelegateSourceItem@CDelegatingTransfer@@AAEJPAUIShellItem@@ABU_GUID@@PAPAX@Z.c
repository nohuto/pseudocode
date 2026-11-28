/*
 * XREFs of ?_GetDelegateSourceItem@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AC5DBD
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z @ 0x69AC4D60 (-ApplyPropertiesToItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?CopyItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69AC4F40 (-CopyItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAPAG@Z @ 0x69AC5150 (-GetDefaultDestinationName@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAPAG@Z.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAH@Z @ 0x69AC54C0 (-IsCopySupported@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAH@Z.c)
 *     ?LinkItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69AC55F0 (-LinkItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?MoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69AC56F0 (-MoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?OpenItem@CDelegatingTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69AC5830 (-OpenItem@CDelegatingTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 *     ?RecycleItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69AC5960 (-RecycleItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69AC5AD0 (-RemoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?RenameItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69AC5B80 (-RenameItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDelegatingTransfer::_GetDelegateSourceItem(
        CDelegatingTransfer *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IShellItemVtbl *lpVtbl; // edi
  int v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, void **); // edi
  int v9; // [esp+10h] [ebp-1Ch] BYREF
  void *v10; // [esp+14h] [ebp-18h] BYREF
  void *v11[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v9 = 0;
  *a4 = 0;
  v12 = 0;
  lpVtbl = a2->lpVtbl;
  if ( (*((_BYTE *)this + 28) & 1) != 0 )
  {
    v10 = 0;
    LOBYTE(v12) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, void **))lpVtbl->BindToHandler)(
           lpVtbl->BindToHandler,
           a2,
           0,
           &BHID_SFObject,
           &_GUID_3c5a1c94_c951_4cb7_bb6d_3b93f30cce93,
           &v10);
    if ( v5 >= 0 )
    {
      v11[0] = 0;
      LOBYTE(v12) = 2;
      v6 = v10;
      v7 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v10 + 16);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v11);
      v5 = v7(v7, v6, v11);
      if ( v5 >= 0 )
        v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v11[0])(
               **(_DWORD **)v11[0],
               v11[0],
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v11);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  }
  else
  {
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))lpVtbl->QueryInterface)(
           lpVtbl->QueryInterface,
           a2,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a4);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v9);
  return v5;
}
