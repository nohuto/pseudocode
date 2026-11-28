/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x10339B2A
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AAEJW4NamespaceRestrictionCategory@@PA_NPAPAUHKEY__@@2@Z @ 0x10331A4A (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AAEJW4NamespaceRestrictionCategory@.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF29 (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68 (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ @ 0x1014606B (--R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10146679 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x10286D75 (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x10339CCE (-TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

void *__stdcall TryGetRestrictionAccessHKEY(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // esi
  _DWORD *v3; // ebx
  void *v4; // eax
  int v5; // eax
  int RestrictionAccessHKEYWorker; // eax
  void *v7; // esi
  _DWORD *v8; // ebx
  int v9; // eax
  struct wil::ThreadErrorContext *v11; // [esp+0h] [ebp-84h]
  const char *v12; // [esp+4h] [ebp-80h]
  const struct DiagnosticsInfo *v13; // [esp+8h] [ebp-7Ch]
  struct DiagnosticsInfo v14; // [esp+10h] [ebp-74h] BYREF
  int v15; // [esp+18h] [ebp-6Ch]
  __int16 v16; // [esp+1Ch] [ebp-68h]
  _DWORD *v17[4]; // [esp+20h] [ebp-64h] BYREF
  _BYTE v18[12]; // [esp+30h] [ebp-54h] BYREF
  _DWORD *v19; // [esp+3Ch] [ebp-48h]
  int v20; // [esp+40h] [ebp-44h] BYREF
  char v21; // [esp+44h] [ebp-40h]
  _BYTE v22[4]; // [esp+48h] [ebp-3Ch] BYREF
  DWORD LastError; // [esp+4Ch] [ebp-38h]
  LSTATUS (__stdcall *v24)(HKEY); // [esp+50h] [ebp-34h] BYREF
  int v25; // [esp+54h] [ebp-30h] BYREF
  LSTATUS (__stdcall *v26)(HKEY); // [esp+58h] [ebp-2Ch] BYREF
  int v27; // [esp+5Ch] [ebp-28h] BYREF
  LSTATUS (__stdcall *v28)(HKEY); // [esp+60h] [ebp-24h] BYREF
  int v29; // [esp+64h] [ebp-20h] BYREF
  int v30; // [esp+68h] [ebp-1Ch] BYREF
  int v31; // [esp+6Ch] [ebp-18h] BYREF
  int v32; // [esp+70h] [ebp-14h] BYREF
  _DWORD v33[3]; // [esp+74h] [ebp-10h] BYREF
  int v34; // [esp+80h] [ebp-4h]
  int retaddr; // [esp+88h] [ebp+4h]

  v2 = a1;
  v3 = a2;
  v31 = 0;
  v30 = 1;
  *a1 = 0;
  *a2 = 0;
  v33[0] = 0;
  v34 = 3;
  v32 = 0;
  v17[0] = &v30;
  v17[1] = &v31;
  v17[2] = v33;
  v17[3] = &v32;
  v14.cost = retaddr;
  v15 = 0;
  v14.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v16 = 218;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    1u,
    0,
    0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v18);
  LOBYTE(v34) = 4;
  v4 = _lambda_f98a41cc77fd6da775148954270d235a_::operator()(v17);
  if ( (int)v4 < 0 )
    wil::details::ReportFeatureError((int)v18, (int)v4, (wil::details *)0xDB08F3, &v14, v11, (unsigned int)v12, v13);
  LOBYTE(v34) = 3;
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v18);
  v5 = v33[0];
  if ( v33[0] )
    goto LABEL_11;
  v20 = 0;
  v19 = v33;
  v21 = 1;
  LOBYTE(v34) = 5;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0, v30, 0, v31, &v20);
  LOBYTE(v34) = 3;
  v7 = (void *)RestrictionAccessHKEYWorker;
  if ( v21 )
  {
    v8 = v19;
    if ( *v19 )
    {
      v29 = *v19;
      v22[0] = 0;
      LastError = GetLastError();
      v28 = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v29);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v22);
    }
    *v8 = v20;
    v3 = a2;
  }
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      250,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v7,
      (unsigned int)v11,
      v12,
      (int)v13);
    goto LABEL_14;
  }
  v5 = v33[0];
  v2 = a1;
  if ( v33[0] )
  {
LABEL_11:
    v33[0] = 0;
    *v2 = v5;
    v9 = v32;
    if ( v32 )
    {
      v32 = 0;
      *v3 = v9;
    }
  }
  v7 = 0;
LABEL_14:
  LOBYTE(v34) = 6;
  if ( v32 )
  {
    v27 = v32;
    v26 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
  }
  v34 = 7;
  if ( v33[0] )
  {
    v25 = v33[0];
    v24 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v25);
  }
  return v7;
}
