/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@AAV_lambda_fd22fa6b1daa3765aba593e99b703703_@@$0?0PAUIToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVToastNotification@Notifications@UI@Windows@@PAUIToastNotification@234@@Internal@Foundation@Windows@@PAUIInspectable@@@Foundation@Windows@@AGJPAUIToastNotification@Notifications@UI@3@PAUIInspectable@@@Z@Details@WRL@Microsoft@@UAGJPAUIToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Z @ 0x1014A220
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_fd22fa6b1daa3765aba593e99b703703_@@QBEJPAUIToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Z @ 0x1014A06F (--R_lambda_fd22fa6b1daa3765aba593e99b703703_@@QBEJPAUIToastNotification@Notifications@UI@Windows.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

int __thiscall Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::IToastNotification *>,IInspectable *>::*)(Windows::UI::Notifications::IToastNotification *,IInspectable *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase>,_lambda_fd22fa6b1daa3765aba593e99b703703_ &,-1,Windows::UI::Notifications::IToastNotification *,IInspectable *>::Invoke(
        void *this,
        int a2,
        int a3,
        int a4)
{
  int v4; // eax
  int v5; // esi

  v4 = _lambda_fd22fa6b1daa3765aba593e99b703703_::operator()((int)this, (int)this);
  v5 = v4;
  if ( v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return v5;
}
