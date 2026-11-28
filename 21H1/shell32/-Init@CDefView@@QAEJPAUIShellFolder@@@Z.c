/*
 * XREFs of ?Init@CDefView@@QAEJPAUIShellFolder@@@Z @ 0x6994778E
 * Callers:
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     _CItemStoreFilter_CreateInstanceEx@16 @ 0x6994766D (_CItemStoreFilter_CreateInstanceEx@16.c)
 *     _SHBindWithFolder2Shim@16 @ 0x6994792A (_SHBindWithFolder2Shim@16.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x699479BD (BindCtx_CreateWithObjectParam_0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDefView::Init(CDefView *this, struct IShellFolder *a2)
{
  HRESULT Instance; // edi
  IUnknown **v4; // esi
  IBindCtx *pbc; // [esp+Ch] [ebp-Ch] BYREF
  void *v7; // [esp+10h] [ebp-8h] BYREF

  v7 = a2;
  Instance = BindCtx_CreateWithObjectParam_0((int)this, *((_DWORD *)this + 19), (int)&pbc);
  if ( Instance >= 0 )
  {
    Instance = SHBindWithFolder2Shim(a2, 0, pbc, (void **)this + 77);
    if ( Instance >= 0 )
    {
      ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), void *, GUID *, char *))a2->lpVtbl->QueryInterface)(
        a2->lpVtbl->QueryInterface,
        v7,
        &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
        (char *)this + 312);
      v4 = (IUnknown **)((char *)this + 412);
      Instance = SHGetItemFromObject(
                   *((IUnknown **)this + 77),
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)this + 103);
      if ( Instance >= 0 )
      {
        Instance = SHGetIDListFromObject(*v4, (LPITEMIDLIST *)this + 102);
        if ( Instance >= 0 )
        {
          Instance = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, void **))(*v4)->__vftable[1].AddRef)(
                       (*v4)->__vftable[1].AddRef,
                       *v4,
                       &v7);
          if ( Instance == -2147221019 )
            Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 103))(
                         ***((_DWORD ***)this + 103),
                         *((_DWORD *)this + 103),
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v7);
          if ( Instance >= 0 )
          {
            Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, char *))(*(_DWORD *)v7 + 12))(
                         *(_DWORD *)(*(_DWORD *)v7 + 12),
                         v7,
                         0,
                         &BHID_SFObject,
                         &_GUID_000214e6_0000_0000_c000_000000000046,
                         (char *)this + 304);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
            if ( Instance >= 0 )
            {
              if ( *((_DWORD *)this + 28) )
              {
                v7 = 0;
                if ( (*(int (__thiscall **)(_DWORD, char *, GUID *, GUID *, void **))(*((_DWORD *)this + 27) + 12))(
                       *(_DWORD *)(*((_DWORD *)this + 27) + 12),
                       (char *)this + 108,
                       &IID_IFolderView,
                       &_GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
                       &v7) >= 0 )
                  (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v7 + 16))(
                    *(_DWORD *)(*(_DWORD *)v7 + 16),
                    v7,
                    *((_DWORD *)this + 28),
                    *((_DWORD *)this + 28));
                wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v7);
              }
              Instance = CItemStoreFilter_CreateInstanceEx(
                           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 102),
                           0,
                           &_GUID_7e1af054_83a6_47fc_ab27_a58ae8d9c705,
                           (void **)this + 146);
              if ( Instance >= 0 )
                Instance = CViewSettings_CreateInstance(
                             *((_DWORD *)this + 77),
                             *((_DWORD *)this + 122),
                             *((_DWORD *)this + 146),
                             &_GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                             (char *)this + 844);
            }
          }
        }
      }
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
  }
  return Instance;
}
