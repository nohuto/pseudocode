/*
 * XREFs of ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA2424
 * Callers:
 *     ?_InitializeLocations@CManageLibraryDialog@@AAEJXZ @ 0x69BFCF43 (-_InitializeLocations@CManageLibraryDialog@@AAEJXZ.c)
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShellItem@@PAPAU4@PAHPAK@Z @ 0x69C9F428 (-FindItemInView@@YGJPAUIResultsFolderEx@@PAUIFolderView2@@PAVCSaveLocationPropertyBag@@PAUIShell.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA035B (-_AddItemToView@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA05F4 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA296E (-_SetUpExplorerBrowser@CManageLibraryLocationBase@@IAEJXZ.c)
 */

int __usercall CManageLibraryLocationBase::_PopulateLocationExplorer@<eax>(
        CManageLibraryLocationBase *this@<ecx>,
        int a2@<esi>)
{
  int ItemInView; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, int, GUID *, void **); // ecx
  struct IShellItemVtbl *i; // edx
  int (__thiscall *v6)(_DWORD, _DWORD, int, GUID *, struct IFolderView2 **); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, struct IShellItemVtbl *, int); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, int, GUID *, struct IFolderView2 **); // ecx
  int *v10; // [esp-4h] [ebp-20h]
  unsigned int *v11; // [esp+0h] [ebp-1Ch]
  void *v12; // [esp+8h] [ebp-14h] BYREF
  struct IShellItem v13; // [esp+Ch] [ebp-10h] BYREF
  struct IShellItem v14; // [esp+10h] [ebp-Ch] BYREF
  struct IFolderView2 *v15; // [esp+14h] [ebp-8h] BYREF

  ItemInView = CManageLibraryLocationBase::_SetUpExplorerBrowser((IUnknown *)this);
  if ( ItemInView >= 0 )
  {
    ItemInView = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 79) + 28))(
                   *(_DWORD *)(**((_DWORD **)this + 79) + 28),
                   *((_DWORD *)this + 79));
    if ( ItemInView >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, void **))(**((_DWORD **)this + 76) + 28);
      ItemInView = v4(v4, *((_DWORD *)this + 76), 3, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v12);
      if ( ItemInView >= 0 )
      {
        ItemInView = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *, int))(*(_DWORD *)v12 + 12))(
                       *(_DWORD *)(*(_DWORD *)v12 + 12),
                       v12,
                       &v13,
                       a2);
        for ( i = 0; ; i = (struct IShellItemVtbl *)((char *)&v14.lpVtbl->QueryInterface + 1) )
        {
          v14.lpVtbl = i;
          if ( ItemInView < 0 || i >= v13.lpVtbl )
            break;
          ItemInView = (*(int (__thiscall **)(_DWORD, void *, struct IShellItemVtbl *, GUID *, struct IFolderView2 **))(*(_DWORD *)v12 + 16))(
                         *(_DWORD *)(*(_DWORD *)v12 + 16),
                         v12,
                         i,
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v15);
          if ( ItemInView >= 0 )
          {
            ItemInView = CManageLibraryLocationBase::_AddItemToView(this, v15);
            ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView2 *), struct IFolderView2 *))v15->lpVtbl->Release)(
              v15->lpVtbl->Release,
              v15);
          }
        }
        v10 = (int *)v12;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8));
        if ( ItemInView >= 0 )
        {
          v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, struct IFolderView2 **))(**((_DWORD **)this + 76) + 36);
          if ( v6(v6, *((_DWORD *)this + 76), 2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15) >= 0 )
          {
            ItemInView = FindItemInView(
                           *((_DWORD *)this + 80),
                           *((_DWORD *)this + 79),
                           this != 0 ? (CManageLibraryLocationBase *)((char *)this + 12) : 0,
                           v15,
                           (struct CSaveLocationPropertyBag *)&v14,
                           &v13,
                           0,
                           v10,
                           v11);
            if ( !ItemInView )
            {
              ItemInView = CManageLibraryLocationBase::_ChangeDefaultSave((int)this, (IUnknown *)v15, 0, 1);
              if ( ItemInView >= 0 )
              {
                v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItemVtbl *, int))(**((_DWORD **)this + 80) + 60);
                ItemInView = v7(v7, *((_DWORD *)this + 80), v13.lpVtbl, 4);
              }
              (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v14.lpVtbl->QueryInterface + 2))(
                *((_DWORD *)v14.lpVtbl->QueryInterface + 2),
                v14.lpVtbl);
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView2 *), struct IFolderView2 *))v15->lpVtbl->Release)(
              v15->lpVtbl->Release,
              v15);
          }
          if ( ItemInView >= 0 )
          {
            v8 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, struct IFolderView2 **))(**((_DWORD **)this + 76)
                                                                                           + 36);
            if ( v8(v8, *((_DWORD *)this + 76), 3, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15) >= 0 )
            {
              ItemInView = FindItemInView(
                             *((_DWORD *)this + 80),
                             *((_DWORD *)this + 79),
                             this != 0 ? (CManageLibraryLocationBase *)((char *)this + 12) : 0,
                             v15,
                             (struct CSaveLocationPropertyBag *)&v13,
                             &v14,
                             0,
                             v10,
                             v11);
              if ( !ItemInView )
              {
                ItemInView = CManageLibraryLocationBase::_ChangeDefaultSave((int)this, (IUnknown *)v15, 1, 1);
                (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v13.lpVtbl->QueryInterface + 2))(
                  *((_DWORD *)v13.lpVtbl->QueryInterface + 2),
                  v13.lpVtbl);
              }
              ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView2 *), struct IFolderView2 *))v15->lpVtbl->Release)(
                v15->lpVtbl->Release,
                v15);
            }
            if ( ItemInView >= 0 )
              return (*(int (__thiscall **)(CManageLibraryLocationBase *))(*(_DWORD *)this + 56))(this);
          }
        }
      }
    }
  }
  return ItemInView;
}
