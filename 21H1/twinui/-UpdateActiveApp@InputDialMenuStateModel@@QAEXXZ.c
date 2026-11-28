/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QAEXXZ @ 0x102A364E
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PA_N@Z @ 0x102A2377 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A24F9 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F (-_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

void __thiscall InputDialMenuStateModel::UpdateActiveApp(InputDialMenuStateModel *this)
{
  HWND ForegroundWindow; // eax
  int v3; // edi
  void *v4; // eax
  _WORD *v5; // edi
  _DWORD *v6; // esi
  int v7; // eax
  int v8; // [esp-8h] [ebp-38h]
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  HWND v12; // [esp+14h] [ebp-1Ch] BYREF
  HWND v13; // [esp+18h] [ebp-18h]
  char v14[13]; // [esp+1Fh] [ebp-11h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]
  void *retaddr; // [esp+34h] [ebp+4h]

  ForegroundWindow = GetForegroundWindow();
  v8 = *((_DWORD *)this + 42);
  v13 = ForegroundWindow;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    205,
    "UpdateActiveApp: _foregroundApp.old=0x%08x, _foregroundApp.new=0x%08x",
    v8,
    ForegroundWindow);
  v3 = *((_DWORD *)this + 44);
  v12 = 0;
  v14[0] = 0;
  v4 = (void *)(*(int (__thiscall **)(int, HWND, char *, HWND *))(*(_DWORD *)v3 + 64))(v3, v13, v14, &v12);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v4,
      v9,
      v10,
      v11);
  if ( v14[0] )
    v13 = v12;
  if ( !*((_DWORD *)this + 78) )
  {
    v15 = 0;
    v5 = (_WORD *)((char *)this + 124);
    if ( *((_DWORD *)this + 36) >= 8u )
      v5 = *(_WORD **)v5;
    v6 = (_DWORD *)((char *)this + 296);
    v7 = std::char_traits<unsigned short>::length(v5);
    std::wstring::assign((_DWORD *)this + 74, (int)this, v5, v7);
    if ( *((_DWORD *)this + 79) >= 8u )
      v6 = (_DWORD *)*v6;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      222,
      "UpdateActiveApp: _selectedTool.AppId=%ws",
      v6);
  }
  *((_DWORD *)this + 42) = v13;
}
