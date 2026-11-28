/*
 * XREFs of ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996BC0D
 * Callers:
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996B9D8 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69991F8E (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QA.c)
 *     _lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator() @ 0x699A4B62 (_lambda_09eed2b7fde4b9919c5f8fb57e32fde3_--operator().c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

bool __fastcall AreAppDefaultsRestricted(int a1, int a2)
{
  struct wil::ThreadErrorContext *v3; // [esp+0h] [ebp-38h]
  struct DiagnosticsInfo v4; // [esp+4h] [ebp-34h] BYREF
  int v5; // [esp+Ch] [ebp-2Ch]
  __int16 v6; // [esp+10h] [ebp-28h]
  _BYTE v7[12]; // [esp+14h] [ebp-24h] BYREF
  _DWORD v8[3]; // [esp+20h] [ebp-18h] BYREF
  int v9; // [esp+2Ch] [ebp-Ch] BYREF
  int v10; // [esp+30h] [ebp-8h] BYREF
  char v11; // [esp+37h] [ebp-1h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v9 = a1;
  v8[0] = &v10;
  v8[1] = &v9;
  v8[2] = &v11;
  v5 = 0;
  v4.cost = retaddr;
  v10 = a2;
  v11 = 0;
  v4.flags = (ULONG)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  v6 = 119;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(1, a1, a1);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  if ( lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator()(v8) < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)0x98CEB1,
      &v4,
      v3,
      v4.cost,
      (const struct DiagnosticsInfo *)v4.flags);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v7);
  return v11 != 0;
}
