/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800D71C8
 * Callers:
 *     _CCIDGroupControl::SetLabelColor_::_1_::dtor$0 @ 0x1801622FE (_CCIDGroupControl--SetLabelColor_--_1_--dtor$0.c)
 *     _wil::details::RunFeatureDispatch__lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe__&__::_1_::dtor$0 @ 0x180162310 (_wil--details--RunFeatureDispatch__lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe__-__--_1_--dtor$0.c)
 *     _CControlPanelCategoryModuleInner::OnEvent_::_1_::dtor$0 @ 0x180435A28 (_CControlPanelCategoryModuleInner--OnEvent_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton_::_1_::dtor$0 @ 0x1805A3D89 (_Microsoft--Windows--FileExplorer--Banners--BannerBase--EnableDarkModeForButton_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
