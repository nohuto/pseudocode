/*
 * XREFs of ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YG?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AAVWeakRef@23@@Z @ 0x100ADA53
 * Callers:
 *     _lambda_28be8421ce17fae48959600865d71ae1_::operator() @ 0x1013CF0B (_lambda_28be8421ce17fae48959600865d71ae1_--operator().c)
 *     _lambda_6afb4a30d0f66bbbdbc1773a00421ee1_::operator() @ 0x1013CF8C (_lambda_6afb4a30d0f66bbbdbc1773a00421ee1_--operator().c)
 *     _lambda_8097ef03e22521a7ecf4635632ee8b07_::operator() @ 0x1013D0F4 (_lambda_8097ef03e22521a7ecf4635632ee8b07_--operator().c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___1_IInspectable___IInspectable___::Invoke @ 0x1013D450 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IEve_ea_1013D450.c)
 *     _lambda_832a6095c8d682fb8b2cad0944a254e7_::operator() @ 0x1013D684 (_lambda_832a6095c8d682fb8b2cad0944a254e7_--operator().c)
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 */

struct IInspectable **__fastcall ExperienceManagerUtils::AsStrong<IInspectable>(
        struct IInspectable **a1,
        Microsoft::WRL::WeakRef *this)
{
  *a1 = 0;
  Microsoft::WRL::WeakRef::As<IInspectable>(this, a1);
  return a1;
}
