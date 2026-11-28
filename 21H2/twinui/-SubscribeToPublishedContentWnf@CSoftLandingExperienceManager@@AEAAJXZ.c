/*
 * XREFs of ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18007EB10
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18007E454 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005C8FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QEAA.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18007EBA8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18007EBCC (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(
        CSoftLandingExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  struct wil::details::IFunctorHost *v3; // r8
  _QWORD v5[2]; // [rsp+28h] [rbp-58h] BYREF
  struct DiagnosticsInfo v6; // [rsp+38h] [rbp-48h] BYREF
  const char *v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  __int16 v9; // [rsp+50h] [rbp-30h]
  _BYTE v10[8]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-14h]
  struct DiagnosticsInfo retaddr; // [rsp+88h] [rbp+8h]
  CSoftLandingExperienceManager *v14; // [rsp+90h] [rbp+10h] BYREF

  v14 = this;
  LOBYTE(v14) = 0;
  v6 = retaddr;
  v7 = "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp";
  v8 = 0LL;
  v9 = 514;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MinuteZeroExperiences>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::GetImpl'::`2'::impl,
    1u,
    a3);
  v5[0] = &off_180466460;
  v5[1] = &v14;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, 0x81AA4Au, &v6);
  wil::details::RunFunctor((wil::details *)v5, (struct wil::details::IFunctor *)v10, v3);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
  return 0LL;
}
