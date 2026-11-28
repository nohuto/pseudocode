/*
 * XREFs of ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x69AD5FED
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@UAGJPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5C5E0 (-Invoke@-$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc467.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_fa90210bec34eddd537a89628cf0969a___1_IPopupWindow___IPopupCommand___::Invoke @ 0x69C42760 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupCommandHandler--_)(_ea_69C42760.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___::Invoke @ 0x69C427A0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupEventHandler--_)(IP_ea_69C427A0.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_dc63440da40ed0c0be0873d0b8987a92__const_&__1_IPopupWindow___IPopupCommand___::Invoke @ 0x69D0E6B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupCommandHandler--_)(_ea_69D0E6B0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(void *this)
{
  int v3; // [esp+4h] [ebp-8h] BYREF

  v3 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v3);
  if ( (int)RoGetMatchingRestrictedErrorInfo(this, &v3) >= 0 )
    SetRestrictedErrorInfo(v3);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v3);
}
