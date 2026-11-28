/*
 * XREFs of _winrt::impl::wait_get_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::ApplicationModel::AppExtensions::AppExtension____::_1_::dtor$3 @ 0x180147CD9
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAppExtensionCatalogStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@QEAA@XZ @ 0x1801239C0 (--1IAppExtensionCatalogStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::wait_get_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::ApplicationModel::AppExtensions::AppExtension____::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics::~IAppExtensionCatalogStatics(*(winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics **)(a2 + 48));
  }
}
