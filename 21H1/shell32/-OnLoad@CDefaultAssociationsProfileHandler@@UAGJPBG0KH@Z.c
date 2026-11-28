/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z @ 0x69907140
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     ?SampleEnlightenmentUser@@YGJXZ @ 0x69906F2E (-SampleEnlightenmentUser@@YGJXZ.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z @ 0x69907093 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z.c)
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QAE@XZ @ 0x69908AAB (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QAE@XZ.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QAEXXZ @ 0x699099F7 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QAEXXZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA88 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x6991DBC5 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ @ 0x69997CCB (--R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699981CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@detai.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x699982CF (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?ApplyDefaultsForExtension@@YGJXZ @ 0x69BD6EE4 (-ApplyDefaultsForExtension@@YGJXZ.c)
 *     ?ApplyExtraPrompts@@YGJXZ @ 0x69BD75A3 (-ApplyExtraPrompts@@YGJXZ.c)
 */

int __stdcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  int v5; // ecx
  int DWORD; // esi
  unsigned int v7; // eax
  CDefaultAssociationsProfileHandler *v8; // ecx
  int v9; // ecx
  int v11; // [esp-4h] [ebp-104h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-100h]
  unsigned __int16 *v13; // [esp+0h] [ebp-100h]
  unsigned int *v14; // [esp+4h] [ebp-FCh]
  unsigned int v15; // [esp+4h] [ebp-FCh]
  const struct DiagnosticsInfo *v16; // [esp+8h] [ebp-F8h]
  _BYTE v17[12]; // [esp+10h] [ebp-F0h] BYREF
  CDefaultAssociationsProfileHandler *v18; // [esp+1Ch] [ebp-E4h]
  struct DiagnosticsInfo v19; // [esp+20h] [ebp-E0h] BYREF
  int v20; // [esp+28h] [ebp-D8h]
  __int16 v21; // [esp+2Ch] [ebp-D4h]
  _DWORD v22[47]; // [esp+30h] [ebp-D0h] BYREF
  unsigned int pvData[4]; // [esp+ECh] [ebp-14h] BYREF
  int v24; // [esp+FCh] [ebp-4h]
  int retaddr; // [esp+104h] [ebp+4h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded");
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (int)"DefaultAssociationsOnLoad",
    v11);
  v22[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v22);
  v24 = 0;
  SampleEnlightenmentUser();
  CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting((int)this, 0, (const unsigned __int16 *)this, 0);
  DWORD = SHRegGetDWORD((HKEY)&stru_69853950, pvData, v12, v14);
  if ( DWORD == -2147024894 )
  {
    v7 = 0;
    DWORD = 0;
    pvData[0] = 0;
  }
  else
  {
    v7 = pvData[0];
  }
  if ( DWORD >= 0 )
  {
    if ( v7 < 0x1F )
    {
      SHRegSetDWORD((HKEY)&stru_69853950, (const unsigned __int16 *)0x1F, v13, v15);
      ApplyExtraPrompts();
      DWORD = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v8, (const unsigned __int16 *)v8);
      if ( DWORD < 0 )
        goto LABEL_11;
      ApplyDefaultsForExtension();
    }
    v18 = this;
    v19.cost = retaddr;
    v19.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
    v20 = 0;
    v21 = 554;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(1, v5, v5);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17);
    LOBYTE(v24) = 1;
    DWORD = _lambda_294b5aeb31fc523e65977dbe09bca355_::operator()();
    if ( DWORD < 0 )
      wil::details::ReportFeatureError((wil::details *)0xF153C9, &v19, (struct wil::ThreadErrorContext *)v13, v15, v16);
    LOBYTE(v24) = 0;
    wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v17);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(1, v9, v9);
  }
LABEL_11:
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v22, DWORD);
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v22);
  return 0;
}
