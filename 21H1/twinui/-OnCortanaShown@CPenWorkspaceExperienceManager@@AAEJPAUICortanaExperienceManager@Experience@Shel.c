/*
 * XREFs of ?OnCortanaShown@CPenWorkspaceExperienceManager@@AAEJPAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PAUICortanaShownEventArgs@3456@@Z @ 0x100AE740
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaExperienceManager____Windows::Internal::Shell::Experience::ICortanaShownEventArgs___::_)(Windows::Internal::Shell::Experience::ICortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaShownEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____lambda_48c0ace86df954ab48f50a607e12dcbf___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaShownEventArgs___::Invoke @ 0x100A0620 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITypedEventHandl.c)
 * Callees:
 *     <none>
 */

int __thiscall CPenWorkspaceExperienceManager::OnCortanaShown(
        CPenWorkspaceExperienceManager *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  *((_BYTE *)this + 440) = 1;
  return 0;
}
