/*
 * XREFs of ??1hstring@winrt@@QEAA@XZ @ 0x1801DAFD0
 * Callers:
 *     _DesktopSpotlightReportAction_::_1_::dtor$2 @ 0x180148744 (_DesktopSpotlightReportAction_--_1_--dtor$2.c)
 *     _DesktopSpotlightReportAction_::_1_::dtor$6 @ 0x180148774 (_DesktopSpotlightReportAction_--_1_--dtor$6.c)
 *     _IsDesktopSpotlightDefaultImage_::_1_::dtor$6 @ 0x18014A334 (_IsDesktopSpotlightDefaultImage_--_1_--dtor$6.c)
 *     _IsDesktopSpotlightImage_::_1_::dtor$3 @ 0x18014A829 (_IsDesktopSpotlightImage_--_1_--dtor$3.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$5 @ 0x18014AE87 (_IsImageInDesktopSpotlightLocation_--_1_--dtor$5.c)
 *     _winrt::impl::consume_Windows_Foundation_Collections_IMapView_winrt::Windows::Foundation::Collections::IMapView_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring__enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring_::Lookup_::_1_::dtor$0 @ 0x18014AFC7 (_winrt--impl--consume_Windows_Foundation_Collections_IMapView_winrt--Windows--Foundation--Collec.c)
 *     _wil::details::MaybeGetExceptionString_::_1_::dtor$0 @ 0x1801DC012 (_wil--details--MaybeGetExceptionString_--_1_--dtor$0.c)
 *     _ResolveHostShellExecute_::_1_::dtor$4 @ 0x180200FAE (_ResolveHostShellExecute_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::hstring::~hstring(winrt::hstring *this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
