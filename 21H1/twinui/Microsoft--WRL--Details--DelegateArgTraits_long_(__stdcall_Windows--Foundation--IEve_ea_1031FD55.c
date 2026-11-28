/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_64b56e378dd2a2bd003fc68a8b4b20bb___1_IInspectable___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_64b56e378dd2a2bd003fc68a8b4b20bb___1_IInspectable___unsigned_char_ @ 0x1031FD55
 * Callers:
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z @ 0x10320C30 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@VFtmBase@23@@23@@WRL@Microsoft@@QAE@XZ @ 0x101017AA (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$Implements@U-$RuntimeCl_ea_101017AA.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_64b56e378dd2a2bd003fc68a8b4b20bb___1_IInspectable___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_64b56e378dd2a2bd003fc68a8b4b20bb___1_IInspectable___unsigned_char_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>>(this);
  result = this;
  this[10] = *a2;
  this[11] = a2[1];
  this[12] = a2[2];
  this[13] = a2[3];
  *this = &off_1001FB6C;
  this[1] = &off_1001FB80;
  return result;
}
