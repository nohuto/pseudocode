/*
 * XREFs of ??4PresentCreative@SoftLandingTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103905E0
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE@2345@@Z @ 0x103906C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1038EB8C (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1038F545 (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0_ea_1038F545.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@@Z @ 0x1038F827 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa_ea_1038F827.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x1039052F (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa_ea_1039052F.c)
 */

void *__thiscall SoftLandingTelemetry::PresentCreative::operator=(void *this, _DWORD *a2)
{
  struct SoftLandingLogging *v3; // eax
  void **v5; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v6[12]; // [esp+14h] [ebp-C8h] BYREF
  int v7; // [esp+20h] [ebp-BCh]
  int v8; // [esp+2Ch] [ebp-B0h]
  GUID v9; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v10[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v11; // [esp+BCh] [ebp-20h] BYREF
  volatile signed __int32 *v12; // [esp+C8h] [ebp-14h] BYREF
  int v13; // [esp+D8h] [ebp-4h]

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v5,
    (int)this);
  v5 = &SoftLandingTelemetry::PresentCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (int)this,
    a2);
  v5 = &SoftLandingTelemetry::PresentCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v5);
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v12);
  v13 = 0;
  wil::details::shared_buffer::reset(&v11);
  v13 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
  if ( v8 == 1 )
  {
    v8 = 2;
    v3 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v3 + 1), &v9);
  }
  v8 = 3;
  if ( v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  return this;
}
