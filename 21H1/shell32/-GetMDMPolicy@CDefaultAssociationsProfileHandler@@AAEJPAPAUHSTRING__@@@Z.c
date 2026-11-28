/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJPAPAUHSTRING__@@@Z @ 0x69968C95
 * Callers:
 *     ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AAE_NXZ @ 0x69968C53 (-IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AAE_NXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD71C6 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_e7e19e9e94b5814a7c0d856ca5651c80_@@QBEJXZ @ 0x69997D9C (--R_lambda_e7e19e9e94b5814a7c0d856ca5651c80_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699981CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@detai.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

int __thiscall CDefaultAssociationsProfileHandler::GetMDMPolicy(CDefaultAssociationsProfileHandler *this, HSTRING *a2)
{
  int v2; // esi
  int v3; // ecx
  int v5; // [esp+0h] [ebp-4Ch]
  int v6; // [esp+4h] [ebp-48h]
  struct wil::ThreadErrorContext *v7; // [esp+8h] [ebp-44h]
  unsigned int v8; // [esp+Ch] [ebp-40h]
  const struct DiagnosticsInfo *v9; // [esp+10h] [ebp-3Ch]
  _BYTE v10[12]; // [esp+18h] [ebp-34h] BYREF
  struct DiagnosticsInfo v11; // [esp+24h] [ebp-28h] BYREF
  int v12; // [esp+2Ch] [ebp-20h]
  __int16 v13; // [esp+30h] [ebp-1Ch]
  HSTRING **v14; // [esp+34h] [ebp-18h]
  HSTRING *v15; // [esp+38h] [ebp-14h] BYREF
  int v16; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v15 = a2;
  *a2 = 0;
  v14 = &v15;
  v11.cost = retaddr;
  v11.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
  v12 = 0;
  v13 = 685;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(1, v5, v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v16 = 0;
  v2 = _lambda_e7e19e9e94b5814a7c0d856ca5651c80_::operator()();
  if ( v2 < 0 )
    wil::details::ReportFeatureError((wil::details *)0xF153C9, &v11, v7, v8, v9);
  v16 = -1;
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v10);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsage(1, v3, v3);
  return v2;
}
