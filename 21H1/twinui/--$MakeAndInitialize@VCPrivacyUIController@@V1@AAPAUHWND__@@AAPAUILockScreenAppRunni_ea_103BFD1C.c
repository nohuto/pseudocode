/*
 * XREFs of ??$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@@012@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Z @ 0x103BFD1C
 * Callers:
 *     ?Launch@CHardwareButtonFlyout@@QAEJPAUILockScreenAppRunningNotifier@@@Z @ 0x103C0C7E (-Launch@CHardwareButtonFlyout@@QAEJPAUILockScreenAppRunningNotifier@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10237C40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_10237C40.c)
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YGJPAPAVCPrivacyUIController@@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Z @ 0x103BFCB2 (--$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
        HWND *a1,
        struct ILockScreenAppRunningNotifier **a2,
        CPrivacyUIController **a3)
{
  CPrivacyUIController *v5; // eax

  v5 = *a3;
  if ( *a3 )
  {
    *a3 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release((volatile signed __int32 *)v5);
  }
  return Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
           a3,
           a1,
           a2);
}
