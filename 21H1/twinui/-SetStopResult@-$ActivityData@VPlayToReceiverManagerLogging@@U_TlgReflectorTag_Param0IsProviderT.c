/*
 * XREFs of ?SetStopResult@?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x101B26DC
 * Callers:
 *     ?SetUnhandledException@?$ActivityData@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x101B2770 (-SetUnhandledException@-$ActivityData@VPlatformExtensionsTelemetry@Details@PlatformExtensions@In.c)
 *     ?Stop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101B28CF (-Stop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1027B161 (-Stop@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102BA777 (-Stop@-$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103546DF (-Stop@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103BE495 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103C8FC0 (-Stop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103D2CDF (-Stop@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10402D49 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x10125800 (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

bool __thiscall wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        _DWORD *this,
        int a2,
        int *a3)
{
  int v3; // esi
  int v4; // eax
  size_t v6; // [esp-4h] [ebp-5Ch]
  wil::details *v7; // [esp+0h] [ebp-58h]
  const struct wil::FailureInfo *v8; // [esp+4h] [ebp-54h]
  _BYTE v9[80]; // [esp+8h] [ebp-50h] BYREF

  v3 = this[14];
  if ( v3 < 1 )
  {
    LODWORD(v6) = 80;
    memset(v9, 0, v6);
    wil::details::WilFailFast((int)v9, v7, v8);
  }
  v4 = this[15];
  if ( v4 >= 0 )
  {
    v4 = a2;
    this[15] = a2;
  }
  if ( a3 )
    *a3 = v4;
  this[14] = v3 - 1;
  return v3 == 1;
}
