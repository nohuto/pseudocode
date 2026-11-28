/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1C74
 * Callers:
 *     ??R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ @ 0x18012D298 (--R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180411A34 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BFEAC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@detai.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??R_lambda_67582a3348066df87fdfa91e54421875_@@QEBAJXZ @ 0x18012D144 (--R_lambda_67582a3348066df87fdfa91e54421875_@@QEBAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::GetMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        HSTRING *a2)
{
  bool v2; // dl
  int v3; // eax
  unsigned int v4; // ebx
  HSTRING **v6; // [rsp+20h] [rbp-50h] BYREF
  int v7[2]; // [rsp+28h] [rbp-48h] BYREF
  int v8; // [rsp+34h] [rbp-3Ch]
  unsigned int v9[2]; // [rsp+38h] [rbp-38h] BYREF
  const char *v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  __int16 v12; // [rsp+50h] [rbp-20h]
  HSTRING *v13; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v13 = a2;
  *a2 = 0LL;
  v6 = &v13;
  *(_QWORD *)v9 = retaddr;
  v10 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
  v11 = 0LL;
  v12 = 684;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::GetImpl'::`2'::impl,
    1u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v2);
  v3 = _lambda_67582a3348066df87fdfa91e54421875_::operator()(&v6);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (int)v7,
      (struct wil::ThreadErrorContext *)0xF153C9,
      (unsigned int)v9,
      (const struct DiagnosticsInfo *)v6);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::GetImpl'::`2'::impl,
    1u);
  return v4;
}
