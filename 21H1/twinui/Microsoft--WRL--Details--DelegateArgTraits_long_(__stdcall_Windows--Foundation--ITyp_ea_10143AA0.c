/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::IPopupClient____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____::_)(Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_96659f2b57ea0cbcc5bbc0683ff30a86___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___::Invoke @ 0x10143AA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::operator() @ 0x101430FA (_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

int __thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::IPopupClient____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____::___Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_96659f2b57ea0cbcc5bbc0683ff30a86___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___::Invoke(
        void *this,
        int a2,
        int a3,
        int a4)
{
  int v4; // eax
  int v5; // esi

  v4 = lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::operator()((ModalExperienceDialog **)(a2 + 36), (int)this, a4);
  v5 = v4;
  if ( v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return v5;
}
