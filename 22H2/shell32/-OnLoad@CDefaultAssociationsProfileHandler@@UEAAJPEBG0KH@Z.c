/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800BF940
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800456C4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180076068 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B60FC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x1800BFB68 (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BFC0C (-zInternalStart@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1800BFC74 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BFD40 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BFEAC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@detai.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x1800C00BC (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x1800C0194 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800C0224 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180121194 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ @ 0x18012D298 (--R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x18041171C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x180411F74 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180412D98 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rcx
  _DWORD *v5; // rbx
  const GUID *v6; // rax
  __int64 v7; // rdx
  LSTATUS DWORD; // ebx
  unsigned int v9; // eax
  const unsigned __int16 *v10; // rdx
  CDefaultAssociationsProfileHandler *v11; // rcx
  bool v12; // dl
  int v13; // eax
  __int64 v14; // rdx
  struct DiagnosticsInfo *v16; // [rsp+20h] [rbp-E0h]
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  struct DiagnosticsInfo v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h]
  unsigned int v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int16 v24; // [rsp+68h] [rbp-98h]
  CDefaultAssociationsProfileHandler *v25; // [rsp+70h] [rbp-90h]
  unsigned int v26; // [rsp+78h] [rbp-88h] BYREF
  RTL_SRWLOCK v27; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v28[24]; // [rsp+88h] [rbp-78h] BYREF
  int v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+D8h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v27);
  v27.Ptr = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(&v27);
  v5 = *(_DWORD **)(wil::details::static_lazy<OpenWithLogging>::get(
                      v4,
                      _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v5 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v18 = 0LL;
    v6 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v27);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_18063FDCE,
      (const GUID *)(v30 + 8),
      v6,
      (__int64)&v18,
      (__int64)&CurrentThreadId);
  }
  if ( !v29 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v28);
  SampleEnlightenmentUser();
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting(this, 0LL);
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\Associations",
            L"FileAssociationsUpdateVersion",
            &v26);
  if ( DWORD == -2147024894 )
  {
    v9 = 0;
    v26 = 0;
    DWORD = 0;
  }
  else
  {
    v9 = v26;
  }
  if ( DWORD >= 0 )
  {
    if ( v9 < 0x20 )
    {
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        32);
      ApplyExtraPrompts();
      DWORD = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v11, v10);
      if ( DWORD < 0 )
        goto LABEL_17;
      ApplyDefaultsForExtension();
    }
    v25 = this;
    *(_QWORD *)v21 = retaddr;
    v22 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
    v23 = 0LL;
    v24 = 553;
    LOBYTE(v7) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::GetImpl'::`2'::impl,
      v7);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v19, v12);
    v13 = _lambda_bf8e66d76129957031b6e8a8a4db8e93_::operator()();
    DWORD = v13;
    if ( v13 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v13,
        (int)v19,
        (struct wil::ThreadErrorContext *)0xF153C9,
        (unsigned int)v21,
        v16);
    if ( *(_QWORD *)v19 )
      *(_DWORD *)(*(_QWORD *)v19 + 16LL) = v20;
    LOBYTE(v14) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::GetImpl'::`2'::impl,
      v14);
  }
LABEL_17:
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v27, DWORD);
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)&v27);
  return 0LL;
}
