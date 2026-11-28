/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x69965B2F
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AAEJW4NamespaceRestrictionCategory@@PA_NPAPAUHKEY__@@2@Z @ 0x69965AF1 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AAEJW4NamespaceRestrictionCategory@.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x69965CD2 (-TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ @ 0x6999052E (--R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69990985 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__thiscall TryGetRestrictionAccessHKEY(void *this, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ebx
  _DWORD *v4; // esi
  int v5; // ecx
  int v6; // eax
  int RestrictionAccessHKEYWorker; // eax
  void *v8; // esi
  _DWORD *v9; // ebx
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  struct wil::ThreadErrorContext *v14; // [esp+0h] [ebp-90h]
  const char *v15; // [esp+4h] [ebp-8Ch]
  const struct DiagnosticsInfo *v16; // [esp+8h] [ebp-88h]
  _BYTE v17[12]; // [esp+10h] [ebp-80h] BYREF
  struct DiagnosticsInfo v18; // [esp+1Ch] [ebp-74h] BYREF
  int v19; // [esp+24h] [ebp-6Ch]
  __int16 v20; // [esp+28h] [ebp-68h]
  void **v21; // [esp+2Ch] [ebp-64h]
  int *v22; // [esp+30h] [ebp-60h]
  _DWORD *v23; // [esp+34h] [ebp-5Ch]
  int *v24; // [esp+38h] [ebp-58h]
  char v25[4]; // [esp+3Ch] [ebp-54h] BYREF
  DWORD LastError; // [esp+40h] [ebp-50h]
  LSTATUS (__stdcall *v27)(HKEY); // [esp+44h] [ebp-4Ch] BYREF
  LSTATUS (__stdcall *v28)(HKEY); // [esp+48h] [ebp-48h] BYREF
  _DWORD *v29; // [esp+4Ch] [ebp-44h]
  _DWORD *v30; // [esp+50h] [ebp-40h]
  LSTATUS (__stdcall *v31)(HKEY); // [esp+54h] [ebp-3Ch] BYREF
  _DWORD *v32; // [esp+58h] [ebp-38h]
  int v33; // [esp+5Ch] [ebp-34h] BYREF
  char v34; // [esp+60h] [ebp-30h]
  int v35; // [esp+64h] [ebp-2Ch] BYREF
  int v36; // [esp+68h] [ebp-28h] BYREF
  int v37; // [esp+6Ch] [ebp-24h] BYREF
  int v38; // [esp+70h] [ebp-20h] BYREF
  void *v39; // [esp+74h] [ebp-1Ch] BYREF
  int v40; // [esp+78h] [ebp-18h] BYREF
  _DWORD v41[4]; // [esp+7Ch] [ebp-14h] BYREF
  int v42; // [esp+8Ch] [ebp-4h]
  int retaddr; // [esp+94h] [ebp+4h]

  v39 = this;
  v3 = a2;
  v4 = a3;
  v30 = a2;
  v29 = a3;
  *a2 = 0;
  v38 = 0;
  *a3 = 0;
  v41[0] = 0;
  v42 = 1;
  v40 = 0;
  v21 = &v39;
  v22 = &v38;
  v23 = v41;
  v24 = &v40;
  v18.cost = retaddr;
  v19 = 0;
  v18.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v20 = 218;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    1,
    0,
    0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17);
  LOBYTE(v42) = 2;
  if ( (int)_lambda_f98a41cc77fd6da775148954270d235a_::operator()() < 0 )
    wil::details::ReportFeatureError((wil::details *)0xDB08F3, &v18, v14, (unsigned int)v15, v16);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v17);
  v6 = v41[0];
  if ( v41[0] )
    goto LABEL_11;
  v33 = 0;
  v32 = v41;
  v34 = 1;
  LOBYTE(v42) = 3;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0, v39, v5, v38, &v33);
  LOBYTE(v42) = 1;
  v8 = (void *)RestrictionAccessHKEYWorker;
  if ( v34 )
  {
    v9 = v32;
    if ( *v32 )
    {
      v37 = *v32;
      v25[0] = 0;
      LastError = GetLastError();
      v31 = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v31, &v37);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v25);
    }
    *v9 = v33;
    v3 = v30;
  }
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v8,
      (unsigned int)v14,
      v15,
      (int)v16);
    v6 = v41[0];
    v10 = v40;
    goto LABEL_15;
  }
  v6 = v41[0];
  v4 = v29;
  if ( v41[0] )
  {
LABEL_11:
    v11 = v6;
    v6 = 0;
    *v3 = v11;
    v10 = v40;
    v41[0] = 0;
    if ( v40 )
    {
      v12 = v40;
      v10 = 0;
      v40 = 0;
      *v4 = v12;
    }
  }
  else
  {
    v10 = v40;
  }
  v8 = 0;
LABEL_15:
  LOBYTE(v42) = 0;
  if ( v10 )
  {
    v36 = v10;
    v28 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v36);
    v6 = v41[0];
  }
  v42 = -1;
  if ( v6 )
  {
    v35 = v6;
    v27 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v35);
  }
  return v8;
}
