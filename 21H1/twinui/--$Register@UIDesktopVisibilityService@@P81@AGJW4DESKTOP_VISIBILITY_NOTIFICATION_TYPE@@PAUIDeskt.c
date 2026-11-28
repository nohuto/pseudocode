/*
 * XREFs of ??$Register@UIDesktopVisibilityService@@P81@AGJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PAUIDesktopVisibilityChangesNotification@@PAK@ZP81@AGJK@ZW42@PAVCGlobalRudeWindowManager@@@SmartCookie@@QAEJPAUIDesktopVisibilityService@@P81@AGJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PAUIDesktopVisibilityChangesNotification@@PAK@ZP81@AGJK@Z1PAVCGlobalRudeWindowManager@@@Z @ 0x10123722
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x100FE390 (-SubscribeToServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ @ 0x10131980 (--1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ.c)
 *     ??$?4V_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@@Z @ 0x10134DF8 (--$-4V_lambda_2ec0beb2f2c2ed2d56172145b7325b74_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??_9IImmersiveWindowMessageService@@$BBA@AG @ 0x10158170 (--_9IImmersiveWindowMessageService@@$BBA@AG.c)
 */

int __thiscall SmartCookie::Register<IDesktopVisibilityService,long (__stdcall IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (__stdcall IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // esi
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  int v12[2]; // [esp+10h] [ebp-18h] BYREF
  int v13[3]; // [esp+18h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( this[18] )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      41,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      (void *)0x8007139F,
      v9,
      v10,
      v11);
    return v6;
  }
  v8 = (void *) __stdcall IImmersiveWindowMessageService::`vcall'{16,{flat}}(a2);
  v6 = (int)v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      42,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      v8,
      v9,
      v10,
      v11);
    return v6;
  }
  v13[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v13);
  v14 = 0;
  v12[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v12);
  v12[1] = (int) __stdcall IDCompositionScaleTransform::`vcall'{20,{flat}};
  LOBYTE(v14) = 1;
  wistd::function<long __stdcall (unsigned long)>::operator=<_lambda_2ec0beb2f2c2ed2d56172145b7325b74_,void>(v12);
  LOBYTE(v14) = 0;
  _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_((_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)v12);
  v14 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v13);
  return 0;
}
