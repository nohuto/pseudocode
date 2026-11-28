/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaExperienceManager____Windows::Internal::Shell::Experience::ICortanaShownEventArgs___::_)(Windows::Internal::Shell::Experience::ICortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaShownEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____lambda_48c0ace86df954ab48f50a607e12dcbf___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaShownEventArgs___::Invoke @ 0x100A0620
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCortanaShown@CPenWorkspaceExperienceManager@@AAEJPAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PAUICortanaShownEventArgs@3456@@Z @ 0x100AE740 (-OnCortanaShown@CPenWorkspaceExperienceManager@@AAEJPAUICortanaExperienceManager@Experience@Shel.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

int __stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaExperienceManager____Windows::Internal::Shell::Experience::ICortanaShownEventArgs___::___Windows::Internal::Shell::Experience::ICortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaShownEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____lambda_48c0ace86df954ab48f50a607e12dcbf___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaShownEventArgs___::Invoke(
        _DWORD *a1,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  CPenWorkspaceExperienceManager *v3; // esi
  int (__thiscall *v4)(CPenWorkspaceExperienceManager *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *); // edi
  int v5; // eax
  int v6; // esi

  v3 = (CPenWorkspaceExperienceManager *)(a1[4] + a1[7]);
  v4 = (int (__thiscall *)(CPenWorkspaceExperienceManager *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *))a1[6];
  if ( v4 == CPenWorkspaceExperienceManager::OnCortanaShown )
    v5 = CPenWorkspaceExperienceManager::OnCortanaShown(v3, a2, a3);
  else
    v5 = v4(v3, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  return v6;
}
