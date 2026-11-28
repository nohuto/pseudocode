/*
 * XREFs of ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x18032BD08
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x18032B9C0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x18032BFE4 (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCachedFileUpdateManager::_CreateUpdateItemArray(
        CCachedFileUpdateManager *this,
        struct IInspectable *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF
  struct IShellItem *v9; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v4 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v10);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v5 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &GUID_NULL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v8);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v6 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v6 + 32LL))(
             v6,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v9);
      if ( v4 >= 0 )
      {
        v4 = CCachedFileUpdateManager::_SetInitialLocation(this, v9);
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
          *((_QWORD *)this + 20) = v8;
          v4 = 0;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v4;
}
