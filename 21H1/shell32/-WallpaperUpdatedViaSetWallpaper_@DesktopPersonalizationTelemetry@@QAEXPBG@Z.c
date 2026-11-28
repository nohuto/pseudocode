/*
 * XREFs of ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QAEXPBG@Z @ 0x69C896CA
 * Callers:
 *     ??$WallpaperUpdatedViaSetWallpaper@AAPBG@DesktopPersonalizationTelemetry@@SGXAAPBG@Z @ 0x69C8816D (--$WallpaperUpdatedViaSetWallpaper@AAPBG@DesktopPersonalizationTelemetry@@SGXAAPBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x6990ABA8 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QAEPAVDesktopPersonalizationLog.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x69A27BE1 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 */

void __thiscall DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(
        DesktopPersonalizationTelemetry *this,
        const unsigned __int16 *a2)
{
  _QWORD *v2; // ecx
  int v3; // ecx
  int v4; // [esp+0h] [ebp-4h] BYREF

  v4 = (int)this;
  v2 = (_QWORD *)*((_DWORD *)wil::details::static_lazy<DesktopPersonalizationLogging>::get(_lambda_db6189befa7cf90742b84cd8d72f597d_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
  {
    v4 = (int)a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v3,
      (unsigned __int8 *)byte_69872A9D,
      0,
      v3,
      (const WCHAR **)&v4);
  }
}
