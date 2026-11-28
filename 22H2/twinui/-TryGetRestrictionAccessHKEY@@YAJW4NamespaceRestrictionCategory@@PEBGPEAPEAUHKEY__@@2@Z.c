/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x18033A9A4
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180339E28 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180027EE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007E7F8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802603C8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??R_lambda_3be3b2e63ca7ca28954ad74bc491bf30_@@QEBAJXZ @ 0x18032C0D4 (--R_lambda_3be3b2e63ca7ca28954ad74bc491bf30_@@QEBAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803391D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x18033AB80 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TryGetRestrictionAccessHKEY(__int64 a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  int v6; // eax
  HKEY v7; // rax
  int RestrictionAccessHKEYWorker; // ebx
  HKEY v9; // rax
  unsigned int v11; // [rsp+38h] [rbp-39h] BYREF
  __int64 v12; // [rsp+40h] [rbp-31h] BYREF
  HKEY *v13; // [rsp+48h] [rbp-29h]
  int v14[2]; // [rsp+50h] [rbp-21h] BYREF
  char v15; // [rsp+58h] [rbp-19h]
  __int64 v16; // [rsp+60h] [rbp-11h] BYREF
  int v17; // [rsp+6Ch] [rbp-5h]
  unsigned int *v18[4]; // [rsp+70h] [rbp-1h] BYREF
  unsigned int v19[2]; // [rsp+90h] [rbp+1Fh] BYREF
  const char *v20; // [rsp+98h] [rbp+27h]
  __int64 v21; // [rsp+A0h] [rbp+2Fh]
  __int16 v22; // [rsp+A8h] [rbp+37h]
  __int64 v23; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  HKEY v25; // [rsp+E0h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+E8h] [rbp+77h] BYREF

  v23 = -2LL;
  v12 = 0LL;
  v11 = 1;
  *a3 = 0LL;
  *a4 = 0LL;
  v25 = 0LL;
  hKey = 0LL;
  v18[0] = &v11;
  v18[1] = (unsigned int *)&v12;
  v18[2] = (unsigned int *)&v25;
  v18[3] = (unsigned int *)&hKey;
  *(_QWORD *)v19 = retaddr;
  v20 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v21 = 0LL;
  v22 = 218;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v16);
  v6 = _lambda_3be3b2e63ca7ca28954ad74bc491bf30_::operator()(v18);
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (wil::ThreadErrorContext *)&v16,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (__int64)v19);
  if ( v16 )
    *(_DWORD *)(v16 + 16) = v17;
  v7 = v25;
  if ( v25 )
    goto LABEL_11;
  v13 = &v25;
  *(_QWORD *)v14 = 0LL;
  v15 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0LL, v11, 0LL, v12, v14);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v13,
      *(HKEY *)v14);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    goto LABEL_14;
  }
  v7 = v25;
  if ( v25 )
  {
LABEL_11:
    v25 = 0LL;
    *a3 = v7;
    v9 = hKey;
    if ( hKey )
    {
      hKey = 0LL;
      *a4 = v9;
    }
  }
  RestrictionAccessHKEYWorker = 0;
LABEL_14:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v25 )
    RegCloseKey(v25);
  return (unsigned int)RestrictionAccessHKEYWorker;
}
