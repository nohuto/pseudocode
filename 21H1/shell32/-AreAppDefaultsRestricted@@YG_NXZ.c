/*
 * XREFs of ?AreAppDefaultsRestricted@@YG_NXZ @ 0x69AB7858
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x699982CF (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x69BD7E7E (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_8905ca1eeb883e0c33cee49dcba176ca_::operator() @ 0x69991259 (_lambda_8905ca1eeb883e0c33cee49dcba176ca_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69991F8E (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QA.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

bool __thiscall AreAppDefaultsRestricted(void *this)
{
  int v1; // eax
  void *v2; // eax
  struct wil::ThreadErrorContext *v4; // [esp+0h] [ebp-38h]
  unsigned int v5; // [esp+4h] [ebp-34h]
  const struct DiagnosticsInfo *v6; // [esp+8h] [ebp-30h]
  struct DiagnosticsInfo v7; // [esp+10h] [ebp-28h] BYREF
  int v8; // [esp+18h] [ebp-20h]
  __int16 v9; // [esp+1Ch] [ebp-1Ch]
  _BYTE v10[20]; // [esp+20h] [ebp-18h] BYREF
  int v11; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v1 = m_AreAppDefaultsRestricted;
  if ( !m_AreAppDefaultsRestricted )
  {
    v8 = 0;
    v7.cost = retaddr;
    v7.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp";
    v9 = 695;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetImpl'::`2'::impl,
      1u,
      (int)this,
      (int)this);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
    v11 = 0;
    v2 = lambda_8905ca1eeb883e0c33cee49dcba176ca_::operator()();
    if ( (int)v2 < 0 )
      wil::details::ReportFeatureError((int)v10, (int)v2, (wil::details *)0x98CEB1, &v7, v4, v5, v6);
    wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v10);
    v1 = m_AreAppDefaultsRestricted;
  }
  return v1 == 1;
}
