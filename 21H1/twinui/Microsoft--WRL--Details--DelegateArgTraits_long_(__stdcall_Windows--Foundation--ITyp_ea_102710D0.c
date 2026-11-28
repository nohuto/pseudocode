/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int_::_)(Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int__Microsoft::WRL::FtmBase___lambda_59d6d5ab0988234c330fb7dfcb81fe15___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int_::Invoke @ 0x102710D0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     _lambda_59d6d5ab0988234c330fb7dfcb81fe15_::operator()_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int_ @ 0x10267CDC (_lambda_59d6d5ab0988234c330fb7dfcb81fe15_--operator()_Windows--Internal--GamingOverlay--IGamingO.c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int_::___Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int__Microsoft::WRL::FtmBase___lambda_59d6d5ab0988234c330fb7dfcb81fe15___1_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int_::Invoke(
        int a1,
        int a2,
        int a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = (void *)lambda_59d6d5ab0988234c330fb7dfcb81fe15_::operator()_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager___int_(
                 (Microsoft::WRL::AgileRef *)(a1 + 36),
                 &a2,
                 &a3);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
