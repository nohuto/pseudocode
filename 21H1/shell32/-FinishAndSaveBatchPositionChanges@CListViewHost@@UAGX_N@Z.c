/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z @ 0x6992B1A0
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AAEXXZ @ 0x69C02C79 (-OnDPIChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AAEXXZ @ 0x6992BBD6 (-ForceSnapToGridIfEnabled@CListViewHost@@AAEXXZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_edd65b01ac97dea85bbdd10e351c389b_::operator() @ 0x6999B147 (_lambda_edd65b01ac97dea85bbdd10e351c389b_--operator().c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

void __stdcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, bool a2)
{
  bool v2; // sf
  int v3; // eax
  LPARAM v4; // [esp+0h] [ebp-40h]
  const struct DiagnosticsInfo *v5; // [esp+8h] [ebp-38h]
  struct DiagnosticsInfo v6; // [esp+10h] [ebp-30h] BYREF
  const char *v7; // [esp+18h] [ebp-28h]
  __int16 v8; // [esp+1Ch] [ebp-24h]
  char v9[12]; // [esp+20h] [ebp-20h] BYREF
  char v10[16]; // [esp+2Ch] [ebp-14h] BYREF
  int v11; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  if ( a2 )
    CListViewHost::ForceSnapToGridIfEnabled((CListViewHost *)((char *)this - 68));
  if ( !*((_DWORD *)this + 104) )
    goto LABEL_10;
  v2 = --*((_DWORD *)this + 143) < 0;
  v3 = *((_DWORD *)this + 143);
  if ( v2 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v3 = *((_DWORD *)this + 143);
  }
  if ( v3 )
  {
LABEL_10:
    if ( (*((_BYTE *)this + 544) & 0x20) == 0 )
      return;
    goto LABEL_11;
  }
  SendMessageW(*((HWND *)this + 104), 0xBu, 1uLL, v4);
  if ( (*((_BYTE *)this + 544) & 0x20) == 0 )
  {
    if ( (*((_DWORD *)this + 106) & 0x100) == 0 )
      InvalidateRect(*((HWND *)this + 104), 0, 1);
    goto LABEL_10;
  }
LABEL_11:
  if ( *((_BYTE *)this + 392) )
  {
    v6.cost = retaddr;
    *(_DWORD *)v10 = (char *)this - 68;
    v6.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
    v7 = "FinishAndSaveBatchPositionChanges";
    v8 = 973;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
    v11 = 0;
    if ( lambda_edd65b01ac97dea85bbdd10e351c389b_::operator()(v10) < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)0x31C5E6,
        &v6,
        (struct wil::ThreadErrorContext *)v4,
        HIDWORD(v4),
        v5);
    wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v9);
  }
}
