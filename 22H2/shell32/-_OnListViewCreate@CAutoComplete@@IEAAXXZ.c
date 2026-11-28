/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800F1C9C
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F22CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x18003FA94 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x180040EFC (SHFusionCreateWindowEx.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A6230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800F3CA4 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800F3EA0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _lambda_0747b2bbd633605581302b815756fe78_::operator() @ 0x18012BE74 (_lambda_0747b2bbd633605581302b815756fe78_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  HWND v3; // rax
  bool v4; // dl
  int v5; // eax
  struct DiagnosticsInfo *v6; // [rsp+20h] [rbp-69h]
  CAutoComplete *v7; // [rsp+60h] [rbp-29h] BYREF
  int v8[2]; // [rsp+68h] [rbp-21h] BYREF
  int v9; // [rsp+74h] [rbp-15h]
  unsigned int v10[2]; // [rsp+78h] [rbp-11h] BYREF
  const char *v11; // [rsp+80h] [rbp-9h]
  const char *v12; // [rsp+88h] [rbp-1h]
  __int16 v13; // [rsp+90h] [rbp+7h]
  LPARAM lParam; // [rsp+98h] [rbp+Fh] BYREF
  int v15; // [rsp+A0h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  Window = SHFusionCreateWindowEx(
             0,
             L"SysListView32",
             L"Internet Explorer",
             0x54005405u,
             0,
             0,
             30000,
             30000,
             *((HWND *)this + 160),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 161) = Window;
  if ( Window )
  {
    if ( *((_BYTE *)this + 1393) )
    {
      SendMessageW(Window, 0x1001u, 0LL, *((unsigned int *)this + 349));
      Window = (HWND)*((_QWORD *)this + 161);
    }
    if ( SetPropW(Window, L"CAutoComplete_This", this) )
      *((_QWORD *)this + 146) = SetWindowLongPtrW(*((HWND *)this + 161), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    SendMessageW(*((HWND *)this + 161), 0x1036u, 0LL, 65640LL);
    lParam = 3LL;
    v15 = 30000;
    SendMessageW(*((HWND *)this + 161), 0x1061u, 0LL, (LPARAM)&lParam);
    *((_QWORD *)this + 164) = 0LL;
    *((_QWORD *)this + 162) = SHFusionCreateWindowEx(
                                0,
                                L"ScrollBar",
                                0LL,
                                0x40000005u,
                                0,
                                0,
                                20,
                                *((_DWORD *)this + 341),
                                *((HWND *)this + 160),
                                0LL,
                                g_hinst,
                                0LL);
    v3 = SHFusionCreateWindowEx(
           0,
           L"ScrollBar",
           0LL,
           0x5000000Cu,
           0,
           0,
           20,
           *((_DWORD *)this + 341),
           *((HWND *)this + 160),
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)this + 163) = v3;
    if ( v3 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      v7 = this;
      *(_QWORD *)v10 = retaddr;
      v11 = "shell\\shell32\\autocomp.cpp";
      v12 = "AutoComp_ScrollInit";
      v13 = 4053;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        1u,
        3u);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v4);
      v5 = lambda_0747b2bbd633605581302b815756fe78_::operator()(&v7);
      if ( v5 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v5,
          (int)v8,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (unsigned int)v10,
          v6);
      if ( *(_QWORD *)v8 )
        *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
      SetWindowSubclass(*((HWND *)this + 163), CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
