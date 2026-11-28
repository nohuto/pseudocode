/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate::RuntimeClassInitialize @ 0x6998F704
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate__wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate_ @ 0x6998AD1D (Microsoft--WRL--Details--MakeAndInitialize__wil--details--WaitForCompletion_Windows--Foundation-.c)
 * Callees:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJW4EventOptions@2@PBGPAU_SECURITY_ATTRIBUTES@@PA_N@Z @ 0x699234E1 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate::RuntimeClassInitialize(
        char *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v1 = (void *)wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
                 (_DWORD *)this + 8,
                 0,
                 0,
                 (int)this,
                 (int)this);
  v2 = v1;
  if ( (int)v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      v1,
      v4,
      v5,
      savedregs);
  return v2;
}
