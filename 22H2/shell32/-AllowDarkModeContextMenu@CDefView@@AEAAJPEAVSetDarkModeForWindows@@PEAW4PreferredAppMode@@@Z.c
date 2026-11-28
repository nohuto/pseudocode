/*
 * XREFs of ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x180205DE4
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180219230 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A6230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _lambda_9c00d7553ea38209b0195fdf060e1be1_::operator() @ 0x180121AE4 (_lambda_9c00d7553ea38209b0195fdf060e1be1_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::AllowDarkModeContextMenu(
        CDefView *this,
        struct SetDarkModeForWindows *a2,
        enum PreferredAppMode *a3)
{
  bool v3; // dl
  int v4; // eax
  int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-60h] BYREF
  int v8; // [rsp+2Ch] [rbp-54h]
  _QWORD v9[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v10[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v11; // [rsp+50h] [rbp-30h]
  const char *v12; // [rsp+58h] [rbp-28h]
  __int16 v13; // [rsp+60h] [rbp-20h]
  enum PreferredAppMode *v14; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  struct SetDarkModeForWindows *v16; // [rsp+98h] [rbp+18h] BYREF

  v16 = a2;
  v14 = a3;
  *(_DWORD *)a3 = 0;
  v9[0] = &v16;
  v9[1] = this;
  v9[2] = &v14;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\defview.cpp";
  v12 = "DefView_ContextMenuInit";
  v13 = 1747;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x70u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v3);
  v4 = lambda_9c00d7553ea38209b0195fdf060e1be1_::operator()((__int64)v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v10);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D9,
    (__int64)"shell\\shell32\\defview.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
