/*
 * XREFs of ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x180329DC4
 * Callers:
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x180329AE8 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C0B38 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18025EE4C (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x180326B04 (BindCtx_CreateWithObjectParam_2.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdateManager::_SetInitialLocation(
        IUnknown **this,
        IUnknown *a2,
        __int64 a3,
        ITEMIDLIST *a4)
{
  int UpdateInformation; // edi
  const WCHAR *StringRawBuffer; // rax
  IBindCtx *v7; // rdx
  __int64 v8; // rcx
  IShellItem *psiParent; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+20h] BYREF
  LPBC v14; // [rsp+78h] [rbp+28h] BYREF

  v12[1] = -2LL;
  string = 0LL;
  UpdateInformation = GetUpdateInformation(a2, 0LL, &string, a4);
  if ( UpdateInformation >= 0 )
  {
    psiParent = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
    UpdateInformation = SHGetKnownFolderItem(
                          &FOLDERID_AppsFolder,
                          KF_FLAG_DONT_VERIFY,
                          0LL,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&psiParent);
    if ( UpdateInformation >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      UpdateInformation = SHCreateItemFromRelativeName(
                            psiParent,
                            StringRawBuffer,
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&punk);
      if ( UpdateInformation >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        UpdateInformation = BindCtx_CreateWithObjectParam_2(v8, v7, &v14);
        if ( UpdateInformation >= 0 )
        {
          v12[0] = 0LL;
          UpdateInformation = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&punk, v12);
          if ( UpdateInformation >= 0 )
          {
            UpdateInformation = (*(__int64 (__fastcall **)(__int64, LPBC))(*(_QWORD *)v12[0] + 96LL))(v12[0], v14);
            if ( UpdateInformation >= 0 )
            {
              IUnknown_Set(this + 14, punk);
              IUnknown_Set(this + 16, punk);
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)UpdateInformation;
}
