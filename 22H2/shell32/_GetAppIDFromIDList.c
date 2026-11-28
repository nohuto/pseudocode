/*
 * XREFs of _GetAppIDFromIDList @ 0x18000CDEC
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000AEC0 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000B74C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180493AF8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     _CacheAppIDInIDList @ 0x180499F50 (_CacheAppIDInIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800C9828 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18028ADDC (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetAppIDFromIDList(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 **a3, _DWORD *a4)
{
  HRESULT AppID; // edi
  int (__fastcall *v9)(void *, GUID *, LPVOID *); // rbx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v12; // rbx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  AppID = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( AppID >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x10000LL, &v16) >= 0
      && (v16 & 0x10000) != 0 )
    {
      AppID = (*(__int64 (__fastcall **)(__int64, void *, unsigned __int16 **))(*(_QWORD *)a1 + 24LL))(a1, ppv, a3);
    }
    if ( AppID >= 0 && !*a3 )
    {
      v15 = 0LL;
      v9 = **(int (__fastcall ***)(void *, GUID *, LPVOID *))ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      if ( v9(ppv, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v15) >= 0 )
        (*(void (__fastcall **)(LPVOID, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v15 + 136LL))(
          v15,
          &PKEY_AppUserModel_ID,
          a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      if ( !*a3 )
      {
        AppID = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  2147844096LL,
                  &pszPath);
        if ( AppID < 0 )
          goto LABEL_25;
        ExtensionW = PathFindExtensionW(pszPath);
        v12 = ExtensionW;
        if ( !ExtensionW || StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v12, L".MSC") )
        {
          AppID = -2147467259;
        }
        else if ( (unsigned int)ILGetHiddenStringAllocW(a2, 3203334173LL, a3) )
        {
          if ( a4 )
            *a4 = 1;
          AppID = 0;
        }
        else
        {
          AppID = GenerateAppID(pszPath, 0LL, 0LL, a3);
        }
        CoTaskMemFree((LPVOID)pszPath);
        if ( AppID < 0 )
        {
LABEL_25:
          v15 = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
          if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &v15) >= 0
            && (*(int (__fastcall **)(LPVOID, const ITEMIDLIST *))(*(_QWORD *)v15 + 40LL))(v15, a2) >= 0
            && (*(int (__fastcall **)(__int64, LPVOID, void *, unsigned __int16 **))(*(_QWORD *)a1 + 32LL))(
                 a1,
                 v15,
                 ppv,
                 a3) >= 0 )
          {
            AppID = 0;
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)AppID;
}
