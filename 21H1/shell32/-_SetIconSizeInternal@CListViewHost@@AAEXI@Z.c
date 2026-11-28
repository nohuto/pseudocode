/*
 * XREFs of ?_SetIconSizeInternal@CListViewHost@@AAEXI@Z @ 0x6994B9CD
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_72307022b0ab6622ec9710500ac453e7_::operator() @ 0x6999A951 (_lambda_72307022b0ab6622ec9710500ac453e7_--operator().c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall CListViewHost::_SetIconSizeInternal(CListViewHost *this, unsigned int a2)
{
  void *v3; // eax
  void *updated; // eax
  unsigned int v5; // [esp+0h] [ebp-3Ch]
  struct wil::ThreadErrorContext *v6; // [esp+0h] [ebp-3Ch]
  const char *v7; // [esp+4h] [ebp-38h]
  unsigned int v8; // [esp+4h] [ebp-38h]
  const struct DiagnosticsInfo *v9; // [esp+8h] [ebp-34h]
  struct DiagnosticsInfo v10; // [esp+10h] [ebp-2Ch] BYREF
  const char *v11; // [esp+18h] [ebp-24h]
  __int16 v12; // [esp+1Ch] [ebp-20h]
  _BYTE v13[12]; // [esp+20h] [ebp-1Ch] BYREF
  CListViewHost *v14; // [esp+2Ch] [ebp-10h]
  int v15; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  *((_DWORD *)this + 126) = a2;
  v3 = (void *)CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v3, v5, v7, (int)v9);
  updated = (void *)CListViewHost::UpdateIconSpacing(this);
  if ( (int)updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      updated,
      v5,
      v7,
      (int)v9);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v10.cost = retaddr;
    v14 = this;
    v10.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
    v11 = "_SetIconSizeInternal";
    v12 = 4069;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
    v15 = 0;
    if ( (int)lambda_72307022b0ab6622ec9710500ac453e7_::operator()(v5, v7) < 0 )
      wil::details::ReportFeatureError((wil::details *)0x31C5E6, &v10, v6, v8, v9);
    wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v13);
  }
}
