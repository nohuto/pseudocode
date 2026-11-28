/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IAEXXZ @ 0x698C0552
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 * Callees:
 *     ?_UpdateGrip@CAutoComplete@@IAEXXZ @ 0x698BD1D9 (-_UpdateGrip@CAutoComplete@@IAEXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IAEXXZ @ 0x698BF1BD (-_UpdateScrollbar@CAutoComplete@@IAEXXZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 *     _lambda_8ecb098e73e1fe29254703d40b6f5428_::operator() @ 0x699970D9 (_lambda_8ecb098e73e1fe29254703d40b6f5428_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void __thiscall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // eax
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  HWND v6; // [esp-10h] [ebp-80h]
  HWND v7; // [esp-10h] [ebp-80h]
  WPARAM v8; // [esp-8h] [ebp-78h]
  WPARAM v9; // [esp-8h] [ebp-78h]
  HINSTANCE v10; // [esp-8h] [ebp-78h]
  HINSTANCE v11; // [esp-8h] [ebp-78h]
  LPARAM v12; // [esp+0h] [ebp-70h]
  LPARAM v13; // [esp+0h] [ebp-70h]
  UINT_PTR v14; // [esp+0h] [ebp-70h]
  DWORD_PTR v15; // [esp+8h] [ebp-68h]
  _BYTE v16[12]; // [esp+10h] [ebp-60h] BYREF
  struct DiagnosticsInfo v17; // [esp+1Ch] [ebp-54h] BYREF
  const char *v18; // [esp+24h] [ebp-4Ch]
  __int16 v19; // [esp+28h] [ebp-48h]
  CAutoComplete *v20; // [esp+2Ch] [ebp-44h] BYREF
  _DWORD v21[15]; // [esp+30h] [ebp-40h] BYREF
  int v22; // [esp+6Ch] [ebp-4h]
  int retaddr; // [esp+74h] [ebp+4h]

  Window = (HWND)SHFusionCreateWindowEx(
                   0,
                   L"SysListView32",
                   L"Internet Explorer",
                   0x54005405u,
                   0,
                   0,
                   30000,
                   30000,
                   *((HWND *)this + 293),
                   0,
                   g_hinst,
                   0);
  *((_DWORD *)this + 294) = Window;
  if ( Window )
  {
    if ( *((_BYTE *)this + 1253) )
    {
      HIDWORD(v8) = *((_DWORD *)this + 314);
      LODWORD(v8) = 0;
      SendMessageW(Window, 0x1001u, v8, v12);
      Window = (HWND)*((_DWORD *)this + 294);
    }
    if ( SetPropW(Window, L"CAutoComplete_This", this) )
      *((_DWORD *)this + 277) = SetWindowLongW(*((HWND *)this + 294), -4, (LONG)CAutoComplete::s_ListViewWndProc);
    SendMessageW(*((HWND *)this + 294), 0x1036u, 0x1006800000000uLL, v12);
    v21[0] = 3;
    HIDWORD(v9) = v21;
    LODWORD(v9) = 0;
    v6 = (HWND)*((_DWORD *)this + 294);
    v21[1] = 0;
    v21[2] = 30000;
    SendMessageW(v6, 0x1061u, v9, v13);
    v10 = g_hinst;
    *((_DWORD *)this + 297) = 0;
    v7 = (HWND)*((_DWORD *)this + 293);
    *((_DWORD *)this + 298) = 0;
    v3 = SHFusionCreateWindowEx(0, L"ScrollBar", 0, 0x40000005u, 0, 0, 20, *((_DWORD *)this + 308), v7, 0, v10, 0);
    v11 = g_hinst;
    *((_DWORD *)this + 295) = v3;
    v4 = SHFusionCreateWindowEx(
           0,
           L"ScrollBar",
           0,
           0x5000000Cu,
           0,
           0,
           20,
           *((_DWORD *)this + 308),
           *((HWND *)this + 293),
           0,
           v11,
           0);
    *((_DWORD *)this + 296) = v4;
    if ( v4 )
    {
      SetWindowTheme(*((HWND *)this + 294), L"Explorer", 0);
      v17.cost = retaddr;
      v20 = this;
      v17.flags = (ULONG)"shell\\shell32\\autocomp.cpp";
      v18 = "AutoComp_ScrollInit";
      v19 = 4008;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(1, 3, v5);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
      v22 = 0;
      if ( lambda_8ecb098e73e1fe29254703d40b6f5428_::operator()(&v20) < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)0x9EA665,
          &v17,
          (struct wil::ThreadErrorContext *)v14,
          HIDWORD(v14),
          (const struct DiagnosticsInfo *)v15);
      v22 = -1;
      wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v16);
      SetWindowSubclass(0, (SUBCLASSPROC)this, v14, v15);
      CAutoComplete::_UpdateGrip((HWND *)this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
