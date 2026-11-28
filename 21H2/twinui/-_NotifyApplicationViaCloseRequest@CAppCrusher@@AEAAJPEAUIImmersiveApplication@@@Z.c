/*
 * XREFs of ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18014A688
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001CD60 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x180090964 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_85233daced2754a7fddcd112f49ee5d9__&_ @ 0x180146E98 (wil--details--RunWhenComplete_Microsoft--WRL--FtmBase_Windows--Foundation--IAsyncOperation_enum_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppCrusher::_NotifyApplicationViaCloseRequest(IUnknown *pUnk, struct IImmersiveApplication *a2)
{
  IAgileReference *v3; // rbx
  int AgileReference; // edi
  IAgileReference *v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7[2]; // [rsp+30h] [rbp-10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+20h] BYREF
  struct IImmersiveApplication *v9; // [rsp+70h] [rbp+30h] BYREF
  IAgileReference *v10; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( pUnk )
  {
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       pUnk,
                       &ppAgileReference);
    v3 = ppAgileReference;
  }
  v10 = v3;
  if ( AgileReference >= 0 )
  {
    v9 = a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v9);
    v6 = v3;
    if ( v3 )
      ((void (__fastcall *)(IAgileReference *))v3->AddRef)(v3);
    v7[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v7);
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, GUID *, IAgileReference **))(*(_QWORD *)a2 + 344LL))(
                       a2,
                       &GUID_3843809c_1f21_5d40_a51f_f6963ca8d259,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
      AgileReference = wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_85233daced2754a7fddcd112f49ee5d9____(
                         (__int64)ppAgileReference,
                         (__int64 *)&v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v7);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  return (unsigned int)AgileReference;
}
