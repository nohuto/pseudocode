/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18013344C
 * Callers:
 *     _DesktopSpotlightToastActivationCallback::Activate_::_1_::catch$8 @ 0x18013DDD2 (_DesktopSpotlightToastActivationCallback--Activate_--_1_--catch$8.c)
 *     _DesktopSpotlightReportAction_::_1_::catch$43 @ 0x1801487B0 (_DesktopSpotlightReportAction_--_1_--catch$43.c)
 *     _GetSpotlightHotspotAttributes_::_1_::catch$71 @ 0x1801498C2 (_GetSpotlightHotspotAttributes_--_1_--catch$71.c)
 *     _GetWallpaperAttributes_::_1_::catch$8 @ 0x180149B32 (_GetWallpaperAttributes_--_1_--catch$8.c)
 *     _IsDesktopSpotlightDisabledByPolicy_::_1_::catch$3 @ 0x18014A3C0 (_IsDesktopSpotlightDisabledByPolicy_--_1_--catch$3.c)
 *     _IsDesktopSpotlightEnabled_::_1_::catch$3 @ 0x18014A45C (_IsDesktopSpotlightEnabled_--_1_--catch$3.c)
 *     _IsDesktopSpotlightImage_::_1_::catch$29 @ 0x18014A865 (_IsDesktopSpotlightImage_--_1_--catch$29.c)
 *     _SpotlightHotspotHandler_Action_::_1_::catch$7 @ 0x18014BCF0 (_SpotlightHotspotHandler_Action_--_1_--catch$7.c)
 *     _SpotlightHotspotHandler_Dislike_::_1_::catch$3 @ 0x18014BDB5 (_SpotlightHotspotHandler_Dislike_--_1_--catch$3.c)
 *     _SpotlightHotspotHandler_Like_::_1_::catch$3 @ 0x18014BE79 (_SpotlightHotspotHandler_Like_--_1_--catch$3.c)
 *     _SpotlightHotspotHandler_Next_::_1_::catch$7 @ 0x18014BFC7 (_SpotlightHotspotHandler_Next_--_1_--catch$7.c)
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::catch$10 @ 0x18016100D (_CDesktopWallpaper--CDesktopWallpaper_--_1_--catch$10.c)
 *     _CListViewHost::_OnGetInfoTip_::_1_::catch$7 @ 0x180452E05 (_CListViewHost--_OnGetInfoTip_--_1_--catch$7.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1801DC258 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException(this, a2, a3, a4);
}
