/*
 * XREFs of ?OnDPIChanged@CListViewHost@@AAEXXZ @ 0x69C02C79
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z @ 0x6992B1A0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_a290ee082e7a877a104070fbdb8476e9_::operator() @ 0x6999AAD1 (_lambda_a290ee082e7a877a104070fbdb8476e9_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999BEFE (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __usercall CListViewHost::OnDPIChanged(CListViewHost *this@<ecx>, HWND a2@<ebx>)
{
  void *v3; // eax
  void *v4; // eax
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-40h]
  const char *v6; // [esp+4h] [ebp-3Ch]
  const struct DiagnosticsInfo *v7; // [esp+8h] [ebp-38h]
  struct DiagnosticsInfo v8; // [esp+10h] [ebp-30h] BYREF
  const char *v9; // [esp+18h] [ebp-28h]
  __int16 v10; // [esp+1Ch] [ebp-24h]
  _BYTE v11[12]; // [esp+20h] [ebp-20h] BYREF
  CListViewHost *v12; // [esp+2Ch] [ebp-14h] BYREF
  int v13; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v3 = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      v3,
      (unsigned int)v5,
      v6,
      (int)v7);
  v8.cost = retaddr;
  v12 = this;
  v8.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
  v9 = "OnDPIChanged";
  v10 = 5744;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    1u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v13 = 0;
  v4 = lambda_a290ee082e7a877a104070fbdb8476e9_::operator()(&v12, a2);
  if ( (int)v4 < 0 )
    wil::details::ReportFeatureError((int)v11, (int)v4, (wil::details *)0x31C5E6, &v8, v5, (unsigned int)v6, v7);
  v13 = -1;
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
  CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 68), 1);
}
