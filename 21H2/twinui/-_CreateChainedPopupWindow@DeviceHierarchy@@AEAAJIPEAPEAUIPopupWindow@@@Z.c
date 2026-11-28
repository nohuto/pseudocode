/*
 * XREFs of ?_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z @ 0x1804430D4
 * Callers:
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x180443A60 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DeviceHierarchy::_CreateChainedPopupWindow(
        DeviceHierarchy *this,
        __int64 a2,
        struct IPopupWindow **a3)
{
  HRESULT v5; // ebx
  LPVOID v6; // rbx
  struct IPopupWindow *v8; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IPopupWindow **))(*(_QWORD *)v6 + 88LL))(v6, 0LL, &v8);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2535u, Buffer, 255) - 1) <= 0xFE )
      {
        v5 = (*(__int64 (__fastcall **)(struct IPopupWindow *, WCHAR *))(*(_QWORD *)v8 + 32LL))(v8, Buffer);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)v8 + 144LL))(
                 v8,
                 *((_QWORD *)this + 29));
          if ( v5 >= 0 )
          {
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
            v5 = 0;
            *a3 = v8;
          }
        }
      }
      else
      {
        v5 = -2147024774;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
