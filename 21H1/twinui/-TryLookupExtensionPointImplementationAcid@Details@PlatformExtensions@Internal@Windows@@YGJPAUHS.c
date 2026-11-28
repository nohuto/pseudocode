/*
 * XREFs of ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAGIPBU_GUID@@@Z @ 0x1021610F
 * Callers:
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@ABU_GUID@@PAPAX@Z @ 0x10215DCA (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??1?$function@$$A6G_NPBG@Z@wistd@@QAE@XZ @ 0x100D0869 (--1-$function@$$A6G_NPBG@Z@wistd@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x10213FC9 (--0-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$.c)
 *     ?Destroy@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1021445F (-Destroy@-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows.c)
 *     ?FailFast_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x1021456D (-FailFast_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ.c)
 *     ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@ABV?$function@$$A6GJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z@wistd@@@Z @ 0x102145F8 (-ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING_.c)
 *     ?Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SGQBU_tlgProvider_t@@XZ @ 0x10215308 (-Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SGQBU_tlgProv.c)
 *     ?SetRelatedActivityId@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXABU_GUID@@@Z @ 0x102154AB (-SetRelatedActivityId@-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Int.c)
 *     ?StartActivity@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPAUHSTRING__@@@Z @ 0x102156EC (-StartActivity@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@Pla.c)
 *     ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPBG@Z @ 0x10215938 (-Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExte.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102164AC (-reset@-$shared_object@V-$ActivityData@VPlatformExtensionsTelemetry@Details@PlatformExtensions@I.c)
 */

void *__userpurge Windows::Internal::PlatformExtensions::Details::TryLookupExtensionPointImplementationAcid@<eax>(
        unsigned __int16 *a1@<edx>,
        HSTRING a2@<ecx>,
        Windows::Internal::PlatformExtensions::Details *this,
        HSTRING a4,
        unsigned __int16 *a5,
        unsigned int a6,
        const struct _GUID *a7)
{
  void *v8; // esi
  const struct _tlgProvider_t *v9; // eax
  const char *v11; // [esp+0h] [ebp-150h]
  const char *v12; // [esp+4h] [ebp-14Ch]
  int v13; // [esp+8h] [ebp-148h]
  _DWORD v14[5]; // [esp+10h] [ebp-140h] BYREF
  int v15; // [esp+24h] [ebp-12Ch] BYREF
  char v16[4]; // [esp+28h] [ebp-128h]
  int v17; // [esp+2Ch] [ebp-124h] BYREF
  unsigned __int16 *v18; // [esp+30h] [ebp-120h] BYREF
  char v19; // [esp+37h] [ebp-119h] BYREF
  _DWORD v20[2]; // [esp+38h] [ebp-118h] BYREF
  void **v21; // [esp+40h] [ebp-110h] BYREF
  _BYTE v22[20]; // [esp+44h] [ebp-10Ch] BYREF
  void ***v23; // [esp+78h] [ebp-D8h]
  void **v24; // [esp+80h] [ebp-D0h] BYREF
  _BYTE v25[12]; // [esp+84h] [ebp-CCh] BYREF
  int v26; // [esp+90h] [ebp-C0h]
  int v27; // [esp+9Ch] [ebp-B4h]
  GUID v28; // [esp+A4h] [ebp-ACh] BYREF
  _BYTE v29[104]; // [esp+C4h] [ebp-8Ch] BYREF
  volatile signed __int32 *v30; // [esp+12Ch] [ebp-24h] BYREF
  _BYTE v31[20]; // [esp+138h] [ebp-18h] BYREF
  int v32; // [esp+14Ch] [ebp-4h]
  wil::details::in1diag3 *retaddr; // [esp+154h] [ebp+4h]

  v18 = a1;
  v15 = 128;
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v24,
    (int)"TryLookupExtensionPointImplementationAcid",
    (int)a2);
  v24 = &Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::`vftable';
  if ( a4 )
    wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
      &v24,
      a4);
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::StartActivity(
    (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *)&v24,
    a2);
  v21 = &wistd::__function::__func<_lambda_15a7064a1662016954755a617f9b32d6_,long __stdcall (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)>::`vftable';
  *v18 = 0;
  v17 = 0;
  v14[0] = &v18;
  v14[1] = &v15;
  v14[2] = &v24;
  v14[3] = &v19;
  v19 = 0;
  v14[4] = &v17;
  qmemcpy(v22, v14, sizeof(v22));
  v23 = &v21;
  v8 = Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration((int)a2, (int)v20);
  wistd::function<bool __stdcall (unsigned short const *)>::~function<bool __stdcall (unsigned short const *)>(v20);
  if ( (int)v8 >= 0 )
  {
    if ( v19 || (v16[0] = 1, v17 <= 1) )
      v16[0] = 0;
    wil::details::in1diag3::FailFast_HrIfMsg(
      retaddr,
      (void *)0x1A8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)0x8007000D,
      v16[0],
      (int)"The product platform extension registry is invalid. There are multiple extensions and no default registered f"
           "or the extension point.",
      v11);
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::Stop(
      (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *)&v24,
      v18);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      420,
      (int)retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      v8,
      (unsigned int)v11,
      v12,
      v13);
  }
  v24 = &Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::`vftable';
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
  wil::details::shared_object<wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v31);
  v32 = 0;
  wil::details::shared_buffer::reset(&v30);
  v32 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v29);
  if ( v27 == 1 )
  {
    v27 = 2;
    v9 = Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Provider();
    _tlgWriteActivityAutoStop<35184372088832,5>(v9, &v28);
  }
  v27 = 3;
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return v8;
}
