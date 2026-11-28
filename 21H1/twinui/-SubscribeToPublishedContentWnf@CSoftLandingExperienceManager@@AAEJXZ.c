/*
 * XREFs of ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E9425
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E8FF0 (-OnShellReady@CSoftLandingExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x100ACF00 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68 (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x100ACF75 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10136155 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QAEX.c)
 */

int __thiscall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(CSoftLandingExperienceManager *this)
{
  int v2; // [esp+0h] [ebp-58h]
  int v3; // [esp+4h] [ebp-54h]
  _BYTE v4[4]; // [esp+18h] [ebp-40h] BYREF
  _BYTE v5[20]; // [esp+1Ch] [ebp-3Ch] BYREF
  struct DiagnosticsInfo v6; // [esp+30h] [ebp-28h] BYREF
  int v7; // [esp+38h] [ebp-20h]
  __int16 v8; // [esp+3Ch] [ebp-1Ch]
  _DWORD v9[2]; // [esp+40h] [ebp-18h] BYREF
  char v10; // [esp+4Bh] [ebp-Dh] BYREF
  int v11; // [esp+54h] [ebp-4h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  v7 = 0;
  v6.cost = retaddr;
  v10 = 0;
  v6.flags = (ULONG)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp";
  v8 = 514;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MinuteZeroExperiences>::ReportUsage(1, v2, v3);
  v11 = -1;
  v9[1] = &v10;
  v9[0] = &off_100128C4;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v4, 0x81AA4Au, &v6);
  v11 = 1;
  wil::details::RunFunctor((wil::details *)v9, (struct wil::details::IFunctor *)v4);
  v11 = -1;
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v5);
  return 0;
}
