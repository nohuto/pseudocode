/*
 * XREFs of ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BDA96
 * Callers:
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BE318 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF29 (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68 (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013FA57 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QA.c)
 *     _lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator() @ 0x10151925 (_lambda_09eed2b7fde4b9919c5f8fb57e32fde3_--operator().c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x10286D75 (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

bool __fastcall AreAppDefaultsRestricted(int a1, int a2)
{
  int v2; // eax
  struct wil::ThreadErrorContext *v4; // [esp+0h] [ebp-38h]
  struct DiagnosticsInfo v5; // [esp+4h] [ebp-34h] BYREF
  int v6; // [esp+Ch] [ebp-2Ch]
  __int16 v7; // [esp+10h] [ebp-28h]
  _BYTE v8[12]; // [esp+14h] [ebp-24h] BYREF
  _DWORD v9[3]; // [esp+20h] [ebp-18h] BYREF
  int v10; // [esp+2Ch] [ebp-Ch] BYREF
  int v11; // [esp+30h] [ebp-8h] BYREF
  char v12; // [esp+37h] [ebp-1h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v10 = a1;
  v9[0] = &v11;
  v9[1] = &v10;
  v9[2] = &v12;
  v6 = 0;
  v5.cost = retaddr;
  v11 = a2;
  v12 = 0;
  v5.flags = (ULONG)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  v7 = 119;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetImpl'::`2'::impl,
    1u,
    a1,
    a1);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v2 = lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator()(v9);
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (int)v8,
      v2,
      (wil::details *)0x98CEB1,
      &v5,
      v4,
      v5.cost,
      (const struct DiagnosticsInfo *)v5.flags);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v8);
  return v12 != 0;
}
