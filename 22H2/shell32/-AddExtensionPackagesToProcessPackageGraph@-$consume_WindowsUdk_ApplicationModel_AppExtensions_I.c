/*
 * XREFs of ?AddExtensionPackagesToProcessPackageGraph@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionCatalogStatics@UIAppExtensionCatalogStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBAXXZ @ 0x180148378
 * Callers:
 *     ??$call@AEAV_lambda_4c0fff4812ef8ddac3446d998ba910a1_@@@?$factory_cache_entry@UAppExtensionCatalog@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionCatalogStatics@2345@@impl@winrt@@QEAAXAEAV_lambda_4c0fff4812ef8ddac3446d998ba910a1_@@@Z @ 0x180147074 (--$call@AEAV_lambda_4c0fff4812ef8ddac3446d998ba910a1_@@@-$factory_cache_entry@UAppExtensionCatal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionCatalogStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics>::AddExtensionPackagesToProcessPackageGraph(
        _QWORD *a1)
{
  unsigned int v1; // eax

  v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 56LL))(*a1);
  return winrt::check_hresult(v1);
}
