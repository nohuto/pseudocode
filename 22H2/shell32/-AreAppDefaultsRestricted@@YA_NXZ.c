/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NXZ @ 0x1802A55C8
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180412B38 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180412D98 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C6FB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QE.c)
 *     _lambda_ce9df4f2df5e0ff6ca4a684be484bb01_::operator() @ 0x180125F54 (_lambda_ce9df4f2df5e0ff6ca4a684be484bb01_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool AreAppDefaultsRestricted(void)
{
  bool v0; // dl
  int v1; // eax
  int v3[2]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v5[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !m_AreAppDefaultsRestricted )
  {
    *(_QWORD *)v5 = retaddr;
    v6 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp";
    v7 = 0LL;
    v8 = 804;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetImpl'::`2'::impl,
      1u);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v3, v0);
    v1 = lambda_ce9df4f2df5e0ff6ca4a684be484bb01_::operator()();
    if ( v1 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v1,
        (__int64)v3,
        (struct wil::ThreadErrorContext *)0x98CEB1,
        (__int64)v5);
    if ( *(_QWORD *)v3 )
      *(_DWORD *)(*(_QWORD *)v3 + 16LL) = v4;
  }
  return m_AreAppDefaultsRestricted == 1;
}
