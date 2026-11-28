/*
 * XREFs of _winrt::impl::consume_Windows_Foundation_Collections_IVector_winrt::Windows::Data::Json::JsonArray_winrt::Windows::Data::Json::IJsonValue_::GetAt_::_1_::dtor$0 @ 0x180148AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAppExtensionCatalogStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@QEAA@XZ @ 0x1801239C0 (--1IAppExtensionCatalogStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Foundation_Collections_IVector_winrt::Windows::Data::Json::JsonArray_winrt::Windows::Data::Json::IJsonValue_::GetAt_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics::~IAppExtensionCatalogStatics(*(winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionCatalogStatics **)(a2 + 48));
  }
}
