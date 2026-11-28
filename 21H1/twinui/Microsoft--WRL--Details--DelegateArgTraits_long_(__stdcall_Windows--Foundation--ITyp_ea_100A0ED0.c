/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaExperienceManager____IInspectable___::_)(Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___IInspectable_____lambda_769e21761d37cf1907250954f42c1054___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable___::Invoke @ 0x100A0ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCortanaHidden@CPenWorkspaceExperienceManager@@AAEJPAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PAUIInspectable@@@Z @ 0x100AE8C0 (-OnCortanaHidden@CPenWorkspaceExperienceManager@@AAEJPAUICortanaExperienceManager@Experience@She.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

int __stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaExperienceManager____IInspectable___::___Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___IInspectable_____lambda_769e21761d37cf1907250954f42c1054___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable___::Invoke(
        _DWORD *a1,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  CPenWorkspaceExperienceManager *v3; // esi
  int (__thiscall *v4)(CPenWorkspaceExperienceManager *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IInspectable *); // edi
  int v5; // eax
  int v6; // esi

  v3 = (CPenWorkspaceExperienceManager *)(a1[4] + a1[7]);
  v4 = (int (__thiscall *)(CPenWorkspaceExperienceManager *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IInspectable *))a1[6];
  if ( v4 == CPenWorkspaceExperienceManager::OnCortanaHidden )
    v5 = CPenWorkspaceExperienceManager::OnCortanaHidden(v3, a2, a3);
  else
    v5 = v4(v3, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  return v6;
}
