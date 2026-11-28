/*
 * XREFs of ??1path@filesystem@std@@QEAA@XZ @ 0x180148124
 * Callers:
 *     _IsDesktopSpotlightImage_::_1_::dtor$4 @ 0x18014A835 (_IsDesktopSpotlightImage_--_1_--dtor$4.c)
 *     _IsDesktopSpotlightImage_::_1_::dtor$5 @ 0x18014A841 (_IsDesktopSpotlightImage_--_1_--dtor$5.c)
 *     _IsDesktopSpotlightImage_::_1_::dtor$6 @ 0x18014A84D (_IsDesktopSpotlightImage_--_1_--dtor$6.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$9 @ 0x18014AEB7 (_IsImageInDesktopSpotlightLocation_--_1_--dtor$9.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$10 @ 0x18014AEC3 (_IsImageInDesktopSpotlightLocation_--_1_--dtor$10.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$11 @ 0x18014AECF (_IsImageInDesktopSpotlightLocation_--_1_--dtor$11.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$12 @ 0x18014AEDB (_IsImageInDesktopSpotlightLocation_--_1_--dtor$12.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$14 @ 0x18014AEF3 (_IsImageInDesktopSpotlightLocation_--_1_--dtor$14.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$15 @ 0x18014AEFF (_IsImageInDesktopSpotlightLocation_--_1_--dtor$15.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$17 @ 0x18014AF17 (_IsImageInDesktopSpotlightLocation_--_1_--dtor$17.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$18 @ 0x18014AF23 (_IsImageInDesktopSpotlightLocation_--_1_--dtor$18.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$19 @ 0x18014AF2F (_IsImageInDesktopSpotlightLocation_--_1_--dtor$19.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::filesystem::path::~path(std::filesystem::path *this)
{
  std::wstring::~wstring(this);
}
