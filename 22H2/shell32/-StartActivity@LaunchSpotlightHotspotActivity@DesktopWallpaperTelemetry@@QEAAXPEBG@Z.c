/*
 * XREFs of ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x180130104
 * Callers:
 *     _lambda_05daa4b7f4b15bc326df9013fc277cfe_::operator() @ 0x18012DF04 (_lambda_05daa4b7f4b15bc326df9013fc277cfe_--operator().c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18012E420 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18012FAA4 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180130840 (-zInternalStart@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801E8AF4 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x180245804 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate.c)
 */

void __fastcall DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::StartActivity(
        DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  int v6; // edi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v5 = DesktopWallpaperProvider::Provider(v4);
  v6 = (int)v5;
  if ( *(_DWORD *)v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL) )
  {
    v10 = (__int64)a2;
    CurrentThreadId = GetCurrentThreadId();
    v8 = *((_QWORD *)this + 6);
    LODWORD(v9) = CurrentThreadId;
    v11 = 0x1000000LL;
    if ( *(_BYTE *)(v8 + 4) )
      _tlgGuidIsZero((const struct _GUID *)(v8 + 24));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v6,
      (int)&dword_180640A33,
      (__int64)&v11,
      (__int64)&v9,
      (__int64)&v10);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
