/*
 * XREFs of ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x18018D080
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800103E8 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180011568 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag__ea_180011568.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18003A8A4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C3560 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_61f6224c0980ca8388a5a985b192704f_@@@?$CTaskWrapper@V_lambda_61f6224c0980ca8388a5a985b192704f_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_61f6224c0980ca8388a5a985b192704f_@@@Z @ 0x18018C470 (--$-0V_lambda_61f6224c0980ca8388a5a985b192704f_@@@-$CTaskWrapper@V_lambda_61f6224c0980ca8388a5a9.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x18018CCF4 (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 *     ?StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x18018DAA4 (-StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z.c)
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x18018DFE4 (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall _ActivateFromTile__QIDesktopAppXImmersiveBrokerInterop__DesktopAppXImmersiveBrokerInterop__UEAAJPEBG00_Z(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rbx
  int v8; // eax
  const WCHAR *StringRawBuffer; // rax
  HRESULT v10; // eax
  int v11; // eax
  DWORD CurrentThreadId; // edi
  void *v13; // rax
  __int64 v14; // rbx
  int v15; // edi
  const char *v16; // r9
  __int64 result; // rax
  int v18; // [rsp+30h] [rbp-2E8h] BYREF
  HSTRING string; // [rsp+38h] [rbp-2E0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-2D8h] BYREF
  void *ppv; // [rsp+48h] [rbp-2D0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-2C8h] BYREF
  IUnknown *v23[3]; // [rsp+58h] [rbp-2C0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-2A8h] BYREF
  volatile signed __int32 *v25[39]; // [rsp+78h] [rbp-2A0h] BYREF
  volatile signed __int32 *v26[40]; // [rsp+1B0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v23[1] = (IUnknown *)-2LL;
  try
  {
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v26,
      (__int64)"ImmersiveInterop_ActivateFromTile");
    v26[0] = (volatile signed __int32 *)&DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::StartActivity(
      (DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)v26,
      a2);
    CreateAppLaunchUriFromComponents(&v22, a2, a3, a4 & -(__int64)(a4 != 0));
    v7 = v22;
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 48LL))(v7, &string);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x16,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v8);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v10 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x18,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v10);
    v20 = 0LL;
    v18 = 2;
    v23[0] = (IUnknown *)ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &v20,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            v23,
            &v18);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v11);
    v24 = v20;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v25,
      (__int64)v26);
    v25[0] = (volatile signed __int32 *)&DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    CurrentThreadId = GetCurrentThreadId();
    v13 = operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = 0LL;
    if ( v13 )
      v14 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_61f6224c0980ca8388a5a985b192704f_>::CTaskWrapper<_lambda_61f6224c0980ca8388a5a985b192704f_>(
              (__int64)v13,
              &v24);
    v15 = SHTaskPoolQueueTask(1LL, 16LL, CurrentThreadId);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
        (const char *)(unsigned int)v15);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(v26);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x35,
                           (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
                           v16);
  }
  return result;
}
