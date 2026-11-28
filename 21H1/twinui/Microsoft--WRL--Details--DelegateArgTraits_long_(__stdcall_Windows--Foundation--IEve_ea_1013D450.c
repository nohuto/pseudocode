/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___1_IInspectable___IInspectable___::Invoke @ 0x1013D450
 * Callers:
 *     <none>
 * Callees:
 *     ?UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1009ECED (-UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YG?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AAVWeakRef@23@@Z @ 0x100ADA53 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YG-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 */

int __stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IEventHandler_impl_IInspectable___::___IInspectable___IInspectable____::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___1_IInspectable___IInspectable___::Invoke(
        int a1,
        int a2,
        int a3)
{
  struct IInspectable *v4; // [esp+4h] [ebp-4h] BYREF

  ExperienceManagerUtils::AsStrong<IInspectable>(&v4, (Microsoft::WRL::WeakRef *)(a1 + 12));
  if ( v4 )
    CSingleViewShellExperience::UnboostPriority(*(_DWORD *)(a1 + 16), 0);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v4);
  return 0;
}
