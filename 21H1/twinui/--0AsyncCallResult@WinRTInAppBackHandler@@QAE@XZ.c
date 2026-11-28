/*
 * XREFs of ??0AsyncCallResult@WinRTInAppBackHandler@@QAE@XZ @ 0x103842AB
 * Callers:
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AAPAUIApplicationView@@PAV2@@Details@WRL@Microsoft@@YGJPAPAVAsyncCallResult@WinRTInAppBackHandler@@AAPAUIApplicationView@@$$QAPAV4@@Z @ 0x10383FAF (--$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AAPAUIApplicationView@@PAV2@@De.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIAsyncCallback@@@WRL@Microsoft@@QAE@XZ @ 0x10384265 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIAsyncCallback@@@WRL@Micr.c)
 */

WinRTInAppBackHandler::AsyncCallResult *__thiscall WinRTInAppBackHandler::AsyncCallResult::AsyncCallResult(
        WinRTInAppBackHandler::AsyncCallResult *this)
{
  WinRTInAppBackHandler::AsyncCallResult *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IAsyncCallback>(this);
  *(_DWORD *)this = &WinRTInAppBackHandler::AsyncCallResult::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IAsyncCallback>>'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 4) = &WinRTInAppBackHandler::AsyncCallResult::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAsyncCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IAsyncCallback>>'};
  return result;
}
