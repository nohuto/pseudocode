/*
 * XREFs of _GetDesktopSpotlightExtension_::_1_::dtor$2 @ 0x180148D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAppExtensionCatalogStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@QEAA@XZ @ 0x1801239C0 (--1IAppExtensionCatalogStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall GetDesktopSpotlightExtension_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics::~IAppExtensionCatalogStatics(*(winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics **)(a2 + 56));
  }
}
