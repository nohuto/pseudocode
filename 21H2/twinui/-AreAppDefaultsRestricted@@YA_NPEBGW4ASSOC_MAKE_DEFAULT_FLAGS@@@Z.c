/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803E54B0
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803E6220 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005CD94 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QE.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007EC18 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180262318 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_06312f5090ebfcc8a2c5ea5947efbc26_::operator() @ 0x1803E5390 (_lambda_06312f5090ebfcc8a2c5ea5947efbc26_--operator().c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+2Ch] [rbp-44h]
  _QWORD v7[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v8[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]
  __int16 v11; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v13; // [rsp+80h] [rbp+10h] BYREF
  int v14; // [rsp+88h] [rbp+18h] BYREF
  char v15; // [rsp+90h] [rbp+20h] BYREF

  v14 = a2;
  v13 = a1;
  v15 = 0;
  v7[0] = &v14;
  v7[1] = &v13;
  v7[2] = &v15;
  v10 = 0LL;
  *(_QWORD *)v8 = retaddr;
  v9 = "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  v11 = 119;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetImpl'::`2'::impl,
    1u,
    a3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v5);
  v3 = lambda_06312f5090ebfcc8a2c5ea5947efbc26_::operator()((__int64)v7);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (wil::ThreadErrorContext *)&v5,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (__int64)v8);
  if ( v5 )
    *(_DWORD *)(v5 + 16) = v6;
  return v15 != 0;
}
