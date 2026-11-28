/*
 * XREFs of ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@0PAGI@Z @ 0x1021719A
 * Callers:
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AAEJPAUHSTRING__@@PAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PAGI@Z @ 0x1021708B (-TryFindExtension@ContactCardExperienceContractRedirector@@AAEJPAUHSTRING__@@PAUIActivationFacto.c)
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
 *     ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@ABV?$function@$$A6GJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z@wistd@@@Z @ 0x102145F8 (-ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING_.c)
 *     ?Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SGQBU_tlgProvider_t@@XZ @ 0x10215308 (-Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SGQBU_tlgProv.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102164AC (-reset@-$shared_object@V-$ActivityData@VPlatformExtensionsTelemetry@Details@PlatformExtensions@I.c)
 *     ?StartActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPAUHSTRING__@@0@Z @ 0x10216BDB (-StartActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@Plat.c)
 *     ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPBG@Z @ 0x10216C7F (-Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExten.c)
 */

void *__userpurge Windows::Internal::PlatformExtensions::Details::TryLookupExtensionAcidWithExtensionClass@<eax>(
        HSTRING a1@<edx>,
        HSTRING a2@<ecx>,
        Windows::Internal::PlatformExtensions::Details *this,
        HSTRING a4,
        HSTRING a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  void *v8; // esi
  const struct _tlgProvider_t *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-148h]
  const char *v12; // [esp+4h] [ebp-144h]
  int v13; // [esp+8h] [ebp-140h]
  int v14; // [esp+20h] [ebp-128h] BYREF
  HSTRING v15; // [esp+24h] [ebp-124h] BYREF
  unsigned __int16 *v16; // [esp+28h] [ebp-120h] BYREF
  _DWORD v17[2]; // [esp+2Ch] [ebp-11Ch] BYREF
  _DWORD v18[16]; // [esp+34h] [ebp-114h] BYREF
  void **v19; // [esp+74h] [ebp-D4h] BYREF
  _BYTE v20[12]; // [esp+78h] [ebp-D0h] BYREF
  int v21; // [esp+84h] [ebp-C4h]
  int v22; // [esp+90h] [ebp-B8h]
  GUID v23; // [esp+98h] [ebp-B0h] BYREF
  _BYTE v24[104]; // [esp+B8h] [ebp-90h] BYREF
  volatile signed __int32 *v25; // [esp+120h] [ebp-28h] BYREF
  volatile signed __int32 *v26; // [esp+12Ch] [ebp-1Ch] BYREF
  int v27; // [esp+144h] [ebp-4h]
  int retaddr; // [esp+14Ch] [ebp+4h]

  v15 = a1;
  v16 = (unsigned __int16 *)this;
  v14 = 128;
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"TryLookupExtensionAcidWithExtensionClass",
    (int)a2);
  v19 = &Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::`vftable';
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::StartActivity(
    (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass *)&v19,
    a2,
    v15);
  v18[0] = &wistd::__function::__func<_lambda_ea9c313ec62d4c8bad6e250315b920c9_,long __stdcall (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)>::`vftable';
  *(_WORD *)this = 0;
  v18[1] = &v15;
  v18[2] = &v16;
  v18[3] = &v14;
  v18[4] = &v19;
  v18[14] = v18;
  v8 = Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration((int)a2, (int)v17);
  wistd::function<bool __stdcall (unsigned short const *)>::~function<bool __stdcall (unsigned short const *)>(v17);
  if ( (int)v8 >= 0 )
  {
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::Stop(
      (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass *)&v19,
      v16);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      461,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      v8,
      v11,
      v12,
      v13);
  }
  v19 = &Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::`vftable';
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  wil::details::shared_object<wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v26);
  v27 = 0;
  wil::details::shared_buffer::reset(&v25);
  v27 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v9 = Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Provider();
    _tlgWriteActivityAutoStop<35184372088832,5>(v9, &v23);
  }
  v22 = 3;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return v8;
}
