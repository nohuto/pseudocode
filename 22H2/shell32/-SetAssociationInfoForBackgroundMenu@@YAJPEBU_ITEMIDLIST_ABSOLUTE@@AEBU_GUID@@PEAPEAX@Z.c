/*
 * XREFs of ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180251A9C
 * Callers:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180250338 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800573A8 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FFC4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18008FFEC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E90DC (--1-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     AssocElemCreateForKey @ 0x18024C2C0 (AssocElemCreateForKey.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802513E0 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SetAssociationInfoForBackgroundMenu(LPCITEMIDLIST pidl, const struct _GUID *a2, void **a3)
{
  bool v5; // bl
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  HRESULT v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  bool v16; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  void *v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  HKEY phkResult[2]; // [rsp+50h] [rbp-30h] BYREF
  char v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  v22 = 0LL;
  phkResult[0] = (HKEY)&v22;
  phkResult[1] = 0LL;
  v21 = 1;
  v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &phkResult[1]) == 0;
  if ( v21 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)phkResult[0],
      phkResult[1]);
  if ( !v5 )
    goto LABEL_29;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  *(GUID *)phkResult = CLSID_QueryAssociations;
  v6 = AssocCreate((CLSID *)phkResult, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    v8 = AssocElemCreateForKey(&CLSID_AssocShellElement, v22, (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v19);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 139LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\defcm.cpp",
        (const char *)(unsigned int)v8);
LABEL_26:
      Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(&v19);
      goto LABEL_27;
    }
    v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v19);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 140LL;
      goto LABEL_10;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v18);
    v10 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v18);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 143LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\defcm.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_25;
    }
    v12 = IsShellItemUnderStorageProviderAndShowsState((__int64)v18, &v16);
    if ( v12 >= 0 )
    {
      if ( v16 )
      {
        phkResult[0] = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)phkResult);
        v13 = AssocElemCreateForClass2(
                &CLSID_AssocSyncRootShellElement,
                L"AllSyncRootObjects",
                0,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                (void **)phkResult);
        v7 = v13;
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(void *, HKEY))(*(_QWORD *)ppv + 96LL))(ppv, phkResult[0]);
          v7 = v13;
          if ( v13 >= 0 )
          {
            Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)phkResult);
            goto LABEL_22;
          }
          v14 = 150LL;
        }
        else
        {
          v14 = 148LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\shell32\\defcm.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)phkResult);
LABEL_25:
        Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)&v18);
        goto LABEL_26;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        145LL,
        (__int64)"shell\\shell32\\defcm.cpp",
        (const char *)(unsigned int)v12);
    }
LABEL_22:
    v10 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
            ppv,
            &GUID_00000000_0000_0000_c000_000000000046,
            a3);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 152LL;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)&v18);
    Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(&v19);
    Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)&ppv);
LABEL_29:
    v7 = 0;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x88,
    (__int64)"shell\\shell32\\defcm.cpp",
    (const char *)(unsigned int)v6);
LABEL_27:
  Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((__int64 *)&ppv);
LABEL_30:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)&v22);
  return v7;
}
