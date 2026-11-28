/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_e0d730023d76afef4e559723838b95f1___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___::Invoke @ 0x18014DE80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e0d730023d76afef4e559723838b95f1_::operator() @ 0x18014D7C4 (_lambda_e0d730023d76afef4e559723838b95f1_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1802CC83C (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::___Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_e0d730023d76afef4e559723838b95f1___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_e0d730023d76afef4e559723838b95f1_::operator()(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v3);
  return v4;
}
