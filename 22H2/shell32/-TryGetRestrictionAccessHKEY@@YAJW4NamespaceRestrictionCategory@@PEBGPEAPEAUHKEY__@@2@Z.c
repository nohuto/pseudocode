/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1800E6F68
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x1800E6F0C (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18008FFEC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E70D0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x1800E7304 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TryGetRestrictionAccessHKEY(unsigned int a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  bool v6; // dl
  __int64 v7; // r8
  int RestrictionAccessHKEYWorker; // ebx
  __int64 v9; // r8
  int v10; // ebx
  HKEY v11; // rcx
  HKEY v12; // rcx
  __int64 v14; // rdx
  HKEY v15; // rax
  const struct DiagnosticsInfo *v16; // [rsp+20h] [rbp-89h]
  HKEY v17; // [rsp+38h] [rbp-71h] BYREF
  char v18; // [rsp+40h] [rbp-69h]
  HKEY *p_hKey; // [rsp+48h] [rbp-61h]
  struct DiagnosticsInfo v20; // [rsp+50h] [rbp-59h] BYREF
  char v21; // [rsp+58h] [rbp-51h]
  HKEY *v22; // [rsp+60h] [rbp-49h]
  int v23[2]; // [rsp+68h] [rbp-41h]
  char v24; // [rsp+70h] [rbp-39h]
  int v25[2]; // [rsp+78h] [rbp-31h] BYREF
  int v26; // [rsp+84h] [rbp-25h]
  unsigned int v27[2]; // [rsp+88h] [rbp-21h] BYREF
  const char *v28; // [rsp+90h] [rbp-19h]
  __int64 v29; // [rsp+98h] [rbp-11h]
  __int16 v30; // [rsp+A0h] [rbp-9h]
  __int64 v31; // [rsp+B0h] [rbp+7h]
  unsigned int v32; // [rsp+C0h] [rbp+17h]
  HKEY v33; // [rsp+C8h] [rbp+1Fh] BYREF
  HKEY hKey; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v32 = a1;
  v31 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v33 = 0LL;
  hKey = 0LL;
  *(_QWORD *)v27 = retaddr;
  v28 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v29 = 0LL;
  v30 = 218;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v25, v6);
  v17 = 0LL;
  v18 = 1;
  v16 = (const struct DiagnosticsInfo *)&v17;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(1LL, v32, v7, v31);
  if ( v18 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v33,
      v17);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    v14 = 226LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    goto LABEL_25;
  }
  if ( v33 )
  {
    p_hKey = &hKey;
    v20 = 0LL;
    v21 = 1;
    v16 = &v20;
    RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(2LL, v32, v9, v31);
    if ( v21 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        *(HKEY *)&v20);
    if ( RestrictionAccessHKEYWorker < 0 )
    {
      v14 = 236LL;
      goto LABEL_19;
    }
  }
  RestrictionAccessHKEYWorker = 0;
LABEL_25:
  if ( RestrictionAccessHKEYWorker < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)RestrictionAccessHKEYWorker,
      (int)v25,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (unsigned int)v27,
      v16);
  if ( *(_QWORD *)v25 )
    *(_DWORD *)(*(_QWORD *)v25 + 16LL) = v26;
  if ( v33 )
    goto LABEL_7;
  v22 = &v33;
  *(_QWORD *)v23 = 0LL;
  v24 = 1;
  v10 = TryGetRestrictionAccessHKEYWorker(0LL, v32, v9, v31);
  if ( v24 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v22,
      *(HKEY *)v23);
  if ( v10 >= 0 )
  {
LABEL_7:
    v11 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      *a3 = v11;
      v12 = hKey;
      if ( hKey )
      {
        v15 = hKey;
        v12 = 0LL;
        hKey = 0LL;
        *a4 = v15;
      }
    }
    else
    {
      v12 = hKey;
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v10);
    v12 = hKey;
  }
  if ( v12 )
    RegCloseKey(v12);
  if ( v33 )
    RegCloseKey(v33);
  return (unsigned int)v10;
}
