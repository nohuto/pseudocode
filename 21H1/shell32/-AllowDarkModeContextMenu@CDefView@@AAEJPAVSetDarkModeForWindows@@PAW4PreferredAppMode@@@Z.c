/*
 * XREFs of ?AllowDarkModeContextMenu@CDefView@@AAEJPAVSetDarkModeForWindows@@PAW4PreferredAppMode@@@Z @ 0x69A3C1DD
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_801a57fa1f10a154f5c67caf6ffdbd11_::operator() @ 0x69985A5F (_lambda_801a57fa1f10a154f5c67caf6ffdbd11_--operator().c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998679E (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__thiscall CDefView::AllowDarkModeContextMenu(
        CDefView *this,
        struct SetDarkModeForWindows *a2,
        enum PreferredAppMode *a3)
{
  void *v3; // esi
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-4Ch]
  const char *v6; // [esp+4h] [ebp-48h]
  const struct DiagnosticsInfo *v7; // [esp+8h] [ebp-44h]
  _BYTE v8[12]; // [esp+10h] [ebp-3Ch] BYREF
  struct DiagnosticsInfo v9; // [esp+1Ch] [ebp-30h] BYREF
  const char *v10; // [esp+24h] [ebp-28h]
  __int16 v11; // [esp+28h] [ebp-24h]
  _DWORD v12[3]; // [esp+2Ch] [ebp-20h] BYREF
  _DWORD v13[5]; // [esp+38h] [ebp-14h] BYREF
  int retaddr; // [esp+50h] [ebp+4h]

  v13[0] = a3;
  v12[1] = this;
  *(_DWORD *)a3 = 0;
  v12[0] = &a2;
  v12[2] = v13;
  v9.cost = retaddr;
  v9.flags = (ULONG)"shell\\shell32\\defview.cpp";
  v10 = "DefView_ContextMenuInit";
  v11 = 1746;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x70u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v13[4] = 0;
  v3 = lambda_801a57fa1f10a154f5c67caf6ffdbd11_::operator()((int)v12);
  if ( (int)v3 < 0 )
    wil::details::ReportFeatureError((int)v8, (int)v3, (wil::details *)0x9EA665, &v9, v5, (unsigned int)v6, v7);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v8);
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
    v3,
    (unsigned int)v5,
    v6,
    (int)v7);
  return v3;
}
