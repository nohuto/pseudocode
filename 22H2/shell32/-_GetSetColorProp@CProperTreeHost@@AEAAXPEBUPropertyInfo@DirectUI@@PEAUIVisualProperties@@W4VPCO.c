/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x1800A6118
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x1800A5EB8 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A6230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     _lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator() @ 0x1800A62E4 (_lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_--operator().c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        enum VPCOLORFLAGS a4)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  bool v8; // dl
  int v9; // eax
  int v10[2]; // [rsp+20h] [rbp-29h] BYREF
  int v11; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v12[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v13[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v14; // [rsp+58h] [rbp+Fh]
  const char *v15; // [rsp+60h] [rbp+17h]
  __int16 v16; // [rsp+68h] [rbp+1Fh]
  char v17; // [rsp+70h] [rbp+27h] BYREF
  int v18; // [rsp+74h] [rbp+2Bh] BYREF
  enum VPCOLORFLAGS v19; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v19 = a4;
  v18 = 0;
  v17 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    a2,
    0LL);
  v12[0] = this;
  v12[1] = &v19;
  v12[2] = &v18;
  v12[3] = &v17;
  *(_QWORD *)v13 = retaddr;
  v14 = "shell\\shell32\\propertreehost.cpp";
  v15 = "DarkTheme_NavPane";
  v16 = 380;
  LOBYTE(v6) = 101;
  LOBYTE(v7) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    v7,
    v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, v8);
  v9 = lambda_57d8ea72cb3d9b593cfdfaaf460ef74d_::operator()(v12);
  if ( v9 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v9,
      (int)v10,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (unsigned int)v13,
      *(const struct DiagnosticsInfo **)v10);
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( v17 )
    ((void (__fastcall *)(struct IVisualProperties *, _QWORD, _QWORD))a3->lpVtbl->SetColor)(
      a3,
      (unsigned int)v19,
      v18 & 0xFFFFFF);
}
