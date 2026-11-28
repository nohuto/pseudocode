/*
 * XREFs of ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18039ABF4
 * Callers:
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAsyncCallResult@WinRTInAppBackHandler@@AEAPEAUIApplicationView@@$$QEAPEAV4@@Z @ 0x180399CE8 (--$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@.c)
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180023180 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18008D5D8 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180145D28 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x18016E1EC (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 */

__int64 __fastcall WinRTInAppBackHandler::AsyncCallResult::RuntimeClassInitialize(
        WinRTInAppBackHandler::AsyncCallResult *this,
        struct IApplicationView *a2,
        struct IInAppBackHandlerNotifications *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 6, (__int64)a2);
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (__int64 *)this + 7,
    (__int64)a3);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((__int64 *)this + 8);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((CreationThreadDispatcher **)this + 8);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
