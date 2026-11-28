/*
 * XREFs of ??$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YGJPAPAVCPrivacyUIController@@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Z @ 0x103BFCB2
 * Callers:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@@012@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Z @ 0x103BFD1C (--$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunni_ea_103BFD1C.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D6B (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10237C40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_10237C40.c)
 *     ??0CPrivacyUIController@@QAE@XZ @ 0x103C57BF (--0CPrivacyUIController@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QAEJPAUHWND__@@PAUILockScreenAppRunningNotifier@@@Z @ 0x103C60C4 (-RuntimeClassInitialize@CPrivacyUIController@@QAEJPAUHWND__@@PAUILockScreenAppRunningNotifier@@@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
        CPrivacyUIController **a1,
        HWND *a2,
        struct ILockScreenAppRunningNotifier **a3)
{
  CPrivacyUIController *v5; // eax
  int v6; // edi
  CPrivacyUIController *v7; // esi

  *a1 = 0;
  v5 = (CPrivacyUIController *)operator new(0x80u);
  if ( !v5 )
    return -2147024882;
  v7 = CPrivacyUIController::CPrivacyUIController(v5);
  v6 = CPrivacyUIController::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
  {
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,Microsoft::WRL::FtmBase>>::InternalAddRef((volatile signed __int32 *)v7);
    *a1 = v7;
    v6 = 0;
  }
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release((volatile signed __int32 *)v7);
  return v6;
}
