/*
 * XREFs of ??$Start@$$V@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@SA?AV01@XZ @ 0x18012BF70
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803D1508 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012BFA0 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPro.c)
 *     ?StartActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAXXZ @ 0x18012C818 (-StartActivity@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAXXZ.c)
 */

OpenWithTelemetry::OpenWithStoreMenuCheckActivity *__fastcall OpenWithTelemetry::OpenWithStoreMenuCheckActivity::Start<>(
        OpenWithTelemetry::OpenWithStoreMenuCheckActivity *this)
{
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithStoreMenuCheckActivity::`vftable';
  OpenWithTelemetry::OpenWithStoreMenuCheckActivity::StartActivity(this);
  return this;
}
