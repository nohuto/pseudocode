/*
 * XREFs of ??4SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D308
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F61D0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x18013BCEC (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18013BCEC.c)
 *     ??1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013CC04 (--1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D070 (--4-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 */

__int64 __fastcall DesktopWallpaperTelemetry::SetWallpaperNoGP::operator=(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v5);
  v5[0] = &DesktopWallpaperTelemetry::SetWallpaperNoGP::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1,
    a2);
  DesktopWallpaperTelemetry::SetWallpaperNoGP::~SetWallpaperNoGP((DesktopWallpaperTelemetry::SetWallpaperNoGP *)v5);
  return a1;
}
