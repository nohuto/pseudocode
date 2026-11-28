/*
 * XREFs of ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802B04C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C546C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@details@wil@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ @ 0x180127FF0 (--R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _SetAppAsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  bool v5; // dl
  int v6; // eax
  int v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-29h] BYREF
  int v10; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v11[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v12[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v13; // [rsp+58h] [rbp+Fh]
  __int64 v14; // [rsp+60h] [rbp+17h]
  __int16 v15; // [rsp+68h] [rbp+1Fh]
  __int64 v16; // [rsp+70h] [rbp+27h] BYREF
  __int64 v17; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v19; // [rsp+C8h] [rbp+7Fh] BYREF

  v19 = a4;
  v16 = a2;
  v17 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetImpl'::`2'::impl,
    1u,
    0);
  v11[0] = a1 - 8;
  v11[1] = &v19;
  v11[2] = &v16;
  v11[3] = &v17;
  *(_QWORD *)v12 = retaddr;
  v13 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp";
  v14 = 0LL;
  v15 = 710;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9, v5);
  v6 = _lambda_acec0d530ef64643e9fc8998ca76cf4c_::operator()((__int64)v11);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (__int64)v9,
      (struct wil::ThreadErrorContext *)0x142CB80,
      (__int64)v12);
  if ( *(_QWORD *)v9 )
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x358,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
