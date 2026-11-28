/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x18012D0E0
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18011E3A0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z @ 0x180128030 (-IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800F0710 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetIdentityItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18012B3E0 (-GetIdentityItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x18012B934 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     GetTopLevelNamespaceItem @ 0x1801BA878 (GetTopLevelNamespaceItem.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2,
        char a3)
{
  bool v5; // di
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  struct IBindCtx *v7; // rdx
  const struct _GUID *v8; // r8
  BOOL IsNetworkPathW; // edi
  int v10; // ebx
  __int64 v11; // rcx
  const char *v13; // [rsp+28h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  void *v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = 0;
  v14 = 0LL;
  if ( (int)GetTopLevelNamespaceItem(a2, &v14) >= 0
    && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v14 + 112LL))(
         v14,
         &PKEY_NamespaceCLSID,
         &v18) >= 0 )
  {
    pv = 0LL;
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    CoTaskMemFree(0LL);
    LOBYTE(v7) = ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a2, 2147844096LL, &pv) >= 0;
    if ( a3 || v18 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 && v19 == *(_QWORD *)CLSID_UsersLibrariesFolder.Data4 )
    {
      v5 = 1;
    }
    else if ( v18 == *(_QWORD *)&CLSID_OtherUsersFolder.Data1 && v19 == *(_QWORD *)CLSID_OtherUsersFolder.Data4
           || v18 == *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1
           && v19 == *(_QWORD *)CLSID_NetworkExplorerFolder.Data4 )
    {
      v5 = 0;
    }
    else if ( (_BYTE)v7
           && (v18 == *(_QWORD *)&CLSID_MyComputer.Data1 && v19 == *(_QWORD *)CLSID_MyComputer.Data4
            || SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv, (const unsigned __int16 *)v7)) )
    {
      IsNetworkPathW = 0;
      pszPath = 0LL;
      if ( (int)GetIdentityItem(a2, v7, v8, &v17) >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v17 + 40LL))(
                v17,
                2147647488LL,
                &pszPath);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( v10 >= 0 )
        {
          IsNetworkPathW = PathIsNetworkPathW(pszPath);
          CoTaskMemFree((LPVOID)pszPath);
        }
      }
      v5 = !IsNetworkPathW;
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x419,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
        (const char *)0x80004001LL,
        (__int64)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
        v13);
    }
    CoTaskMemFree(pv);
  }
  v11 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v5;
}
