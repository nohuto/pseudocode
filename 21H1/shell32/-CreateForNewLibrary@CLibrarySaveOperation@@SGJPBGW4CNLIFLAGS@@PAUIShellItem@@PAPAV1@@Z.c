/*
 * XREFs of ?CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z @ 0x69CA3F47
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 *     _StgMakeUniqueName@20 @ 0x69AEE190 (_StgMakeUniqueName@20.c)
 *     ?CheckCharsAndReplaceIfNecessary@@YGJPAUIItemNameLimits@@PAG@Z @ 0x69C9B7F4 (-CheckCharsAndReplaceIfNecessary@@YGJPAUIItemNameLimits@@PAG@Z.c)
 *     BindCtx_SetMode_9 @ 0x69CA3E49 (BindCtx_SetMode_9.c)
 *     ?Create@?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCLibrarySaveOperation@@@Z @ 0x69CA3EBD (-Create@-$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJP.c)
 */

va_list __thiscall CLibrarySaveOperation::CreateForNewLibrary(void *this, int a2, IUnknown **a3)
{
  va_list UniqueName; // edi
  IBindCtx *v5; // ebx
  WCHAR *v6; // esi
  PCWSTR v8; // [esp+8h] [ebp-264h]
  PCWSTR pszName[18]; // [esp+10h] [ebp-25Ch] BYREF
  void *ppv; // [esp+58h] [ebp-214h] BYREF
  IBindCtx *pbc; // [esp+5Ch] [ebp-210h] BYREF
  WCHAR pszFileSpec[260]; // [esp+60h] [ebp-20Ch] BYREF

  *a3 = 0;
  UniqueName = (va_list)CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(&pbc);
  if ( (int)UniqueName >= 0 )
  {
    v5 = pbc;
    pbc[3].__vftable = (IBindCtx_vtbl *)1;
    UniqueName = (va_list)SHGetKnownFolderItem(
                            &FOLDERID_Libraries,
                            KF_FLAG_DEFAULT,
                            0,
                            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &ppv);
    if ( (int)UniqueName >= 0 )
    {
      UniqueName = (va_list)StringCchPrintfW(UniqueName, pszFileSpec, 260, L"%s%s", this, L".library-ms");
      if ( (int)UniqueName >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, IBindCtx **))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               0,
               &BHID_SFObject,
               &_GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
               &pbc) >= 0 )
        {
          UniqueName = (va_list)CheckCharsAndReplaceIfNecessary((int)pbc, pszFileSpec);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
        }
        if ( (int)UniqueName >= 0 )
        {
          UniqueName = (va_list)(*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, IBindCtx *))(*(_DWORD *)ppv + 12))(
                                  *(_DWORD *)(*(_DWORD *)ppv + 12),
                                  ppv,
                                  0,
                                  &BHID_SFObject,
                                  &_GUID_0000000b_0000_0000_c000_000000000046,
                                  v5 + 7);
          if ( (int)UniqueName >= 0 )
          {
            UniqueName = (va_list)StgMakeUniqueName(
                                    (IStorage *)v5[7].__vftable,
                                    pszFileSpec,
                                    2u,
                                    &_GUID_0000000c_0000_0000_c000_000000000046,
                                    (void **)&v5[8].__vftable);
            if ( (int)UniqueName >= 0 )
            {
              UniqueName = (va_list)(*((int (__thiscall **)(_DWORD, IBindCtx_vtbl *, PCWSTR *, _DWORD))v5[8].QueryInterface
                                     + 12))(
                                      *((_DWORD *)v5[8].QueryInterface + 12),
                                      v5[8].__vftable,
                                      pszName,
                                      0);
              if ( (int)UniqueName >= 0 )
              {
                v6 = (WCHAR *)pszName[0];
                v8 = pszName[0];
                UniqueName = (va_list)BindCtx_SetMode_9(&pbc);
                if ( (int)UniqueName >= 0 )
                {
                  if ( !v6 )
                    v6 = pszFileSpec;
                  UniqueName = (va_list)SHCreateItemFromRelativeName(
                                          (IShellItem *)ppv,
                                          v6,
                                          pbc,
                                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                          (void **)&v5[4].__vftable);
                  if ( (int)UniqueName >= 0 )
                    IUnknown_Set(a3, v5);
                  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(
                    pbc->Release,
                    pbc);
                  v6 = (WCHAR *)v8;
                }
                CoTaskMemFree(v6);
              }
            }
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))v5->Release)(v5->Release, v5);
  }
  return UniqueName;
}
