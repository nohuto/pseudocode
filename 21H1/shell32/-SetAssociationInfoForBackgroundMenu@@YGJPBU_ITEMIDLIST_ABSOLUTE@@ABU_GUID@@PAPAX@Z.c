/*
 * XREFs of ?SetAssociationInfoForBackgroundMenu@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A76E47
 * Callers:
 *     ?CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69A75D54 (-CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x698FDD64 (-AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x69A1E72D (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _AssocElemCreateForKey@16 @ 0x69A72950 (_AssocElemCreateForKey@16.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YGJPAUIShellItem@@PA_NW4StorageProviderPathStateFlags@@@Z @ 0x69A769D9 (-IsShellItemUnderStorageProviderAndShowsState@@YGJPAUIShellItem@@PA_NW4StorageProviderPathStateF.c)
 */

void *__userpurge SetAssociationInfoForBackgroundMenu@<eax>(
        const ITEMIDLIST *a1@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // eax
  HKEY v5; // edi
  void *v6; // eax
  void *v7; // esi
  void *v8; // eax
  int v9; // ecx
  void *v10; // eax
  const struct _GUID *v12; // [esp+0h] [ebp-48h]
  char *v13; // [esp+4h] [ebp-44h]
  int v14; // [esp+8h] [ebp-40h]
  HKEY phkResult; // [esp+18h] [ebp-30h] BYREF
  char v16; // [esp+1Ch] [ebp-2Ch]
  bool v17; // [esp+23h] [ebp-25h] BYREF
  HKEY v18; // [esp+24h] [ebp-24h] BYREF
  void *v19; // [esp+28h] [ebp-20h] BYREF
  unsigned int v20; // [esp+2Ch] [ebp-1Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+30h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+34h] [ebp-14h] BYREF
  int v23; // [esp+44h] [ebp-4h]

  pidl = a1;
  v18 = 0;
  *(_DWORD *)a2 = 0;
  v23 = 1;
  phkResult = 0;
  v16 = 1;
  v4 = -RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &phkResult);
  LOBYTE(v23) = 0;
  LOBYTE(v4) = v4 == 0;
  v20 = v4;
  if ( v16 )
  {
    v5 = phkResult;
    if ( v18 )
    {
      wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(v18);
      LOBYTE(v4) = v20;
    }
    v18 = v5;
  }
  if ( !(_BYTE)v4 )
    goto LABEL_25;
  ppv[0] = 0;
  LOBYTE(v23) = 2;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  v6 = (void *)AssocCreate(CLSID_QueryAssociations, &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, ppv);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v20 = 0;
    LOBYTE(v23) = 3;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v20);
    v7 = (void *)AssocElemCreateForKey(
                   (int)&CLSID_AssocShellElement,
                   (int)v18,
                   (int)&_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &v20);
    if ( (int)v7 < 0
      || (v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)ppv[0] + 48))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 48),
                         ppv[0],
                         v20),
          (int)v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp",
        v7,
        (unsigned int)v12,
        v13,
        v14);
LABEL_22:
      Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)&v20);
      goto LABEL_23;
    }
    v19 = 0;
    LOBYTE(v23) = 4;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v19);
    v8 = (void *)SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v19);
    v7 = v8;
    if ( (int)v8 < 0 )
      goto LABEL_20;
    v10 = IsShellItemUnderStorageProviderAndShowsState((int)v19, &v17, v9);
    if ( (int)v10 >= 0 )
    {
      if ( v17 )
      {
        pidl = 0;
        LOBYTE(v23) = 5;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pidl);
        v7 = (void *)AssocElemCreateForClass2(
                       L"AllSyncRootObjects",
                       (int)&CLSID_AssocSyncRootShellElement,
                       0,
                       (const unsigned __int16 *)&_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                       &pidl,
                       v12,
                       (void **)v13);
        if ( (int)v7 < 0
          || (v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST))(*(_DWORD *)ppv[0] + 48))(
                             *(_DWORD *)(*(_DWORD *)ppv[0] + 48),
                             ppv[0],
                             pidl),
              (int)v7 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp",
            v7,
            (unsigned int)v12,
            v13,
            v14);
          Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)&pidl);
LABEL_21:
          Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)&v19);
          goto LABEL_22;
        }
        LOBYTE(v23) = 4;
        Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)&pidl);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp",
        v10,
        (unsigned int)v12,
        v13,
        v14);
    }
    v8 = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, const struct _ITEMIDLIST_ABSOLUTE *))ppv[0])(
                   **(_DWORD **)ppv[0],
                   ppv[0],
                   &_GUID_00000000_0000_0000_c000_000000000046,
                   a2);
    v7 = v8;
    if ( (int)v8 < 0 )
    {
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp",
        v8,
        (unsigned int)v12,
        v13,
        v14);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)&v19);
    Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)&v20);
    Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)ppv);
LABEL_25:
    v7 = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\defcm.cpp",
    v6,
    (unsigned int)v12,
    v13,
    v14);
LABEL_23:
  Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>((int *)ppv);
LABEL_26:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)&v18);
  return v7;
}
