/*
 * XREFs of ??$Register@UIImmersiveMonitorNotificationService@@P81@AGJPAUIImmersiveMonitorNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@SmartCookie@@QAEJPAUIImmersiveMonitorNotificationService@@P81@AGJPAUIImmersiveMonitorNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@Z @ 0x100F04E2
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z @ 0x100EFA40 (-SubscribeToServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x100FE390 (-SubscribeToServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?4V_lambda_c1a459190223e4be497e385b89aae059_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_c1a459190223e4be497e385b89aae059_@@@Z @ 0x10131840 (--$-4V_lambda_c1a459190223e4be497e385b89aae059_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ @ 0x10131980 (--1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ.c)
 *     ??_9IGameFocusNotificationService@@$BM@AG @ 0x10158180 (--_9IGameFocusNotificationService@@$BM@AG.c)
 */

int __thiscall SmartCookie::Register<IImmersiveMonitorNotificationService,long (__stdcall IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (__stdcall IImmersiveMonitorNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // esi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  int v11[2]; // [esp+10h] [ebp-18h] BYREF
  int v12[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( this[18] )
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      41,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      (void *)0x8007139F,
      v8,
      v9,
      v10);
    return v5;
  }
  v7 = (void *) __stdcall IGameFocusNotificationService::`vcall'{12,{flat}}(a2);
  v5 = (int)v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      42,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      v7,
      v8,
      v9,
      v10);
    return v5;
  }
  v12[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v12);
  v13 = 0;
  v11[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v11);
  v11[1] = (int) __stdcall IImmersiveWindowMessageService::`vcall'{16,{flat}};
  LOBYTE(v13) = 1;
  wistd::function<long __stdcall (unsigned long)>::operator=<_lambda_c1a459190223e4be497e385b89aae059_,void>(v11);
  LOBYTE(v13) = 0;
  _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_((_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)v11);
  v13 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v12);
  return 0;
}
