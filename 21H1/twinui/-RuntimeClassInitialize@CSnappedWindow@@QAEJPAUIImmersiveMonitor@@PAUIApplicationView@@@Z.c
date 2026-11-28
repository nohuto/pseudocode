/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z @ 0x100DC91C
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Details@WRL@Microsoft@@YGJPAPAVCSnappedWindow@@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Z @ 0x100DC78F (--$MakeAndInitialize@VCSnappedWindow@@V1@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Details.c)
 * Callees:
 *     ?GetWorkArea@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100A50F0 (-GetWorkArea@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetExtendedFramePosition@CSnappedWindow@@UBG?AUCRect@Geometry@@XZ @ 0x100DCAF0 (-GetExtendedFramePosition@CSnappedWindow@@UBG-AUCRect@Geometry@@XZ.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCRect@Geometry@@PAUIImmersiveMonitor@@@Z @ 0x100DCB2E (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCRect@Geometry@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3)
{
  struct IApplicationView *v4; // ecx
  struct IApplicationView *v5; // edx
  struct IImmersiveMonitor *v6; // ecx
  _DWORD **v7; // ecx
  HWND WindowForView; // eax
  unsigned int v9; // eax
  _DWORD **v10; // ecx
  HWND v11; // eax
  unsigned int v12; // eax
  _DWORD **v13; // ecx
  HWND v14; // eax
  unsigned int v15; // eax
  int (__stdcall *v16)(CImmersiveMonitor *, LPRECT); // esi
  void *WorkArea; // eax
  int v18; // ebx
  int (__stdcall *v19)(_DWORD, _DWORD); // esi
  int v20; // eax
  unsigned int v22; // [esp+0h] [ebp-40h]
  const char *v23; // [esp+4h] [ebp-3Ch]
  int v24; // [esp+8h] [ebp-38h]
  int v25; // [esp+14h] [ebp-2Ch] BYREF
  struct IApplicationView *v26; // [esp+18h] [ebp-28h]
  tagRECT rc; // [esp+1Ch] [ebp-24h] BYREF
  _DWORD v28[4]; // [esp+2Ch] [ebp-14h] BYREF

  v4 = a3;
  v26 = a3;
  v5 = (struct IApplicationView *)*((_DWORD *)this + 5);
  if ( v5 != a3 )
  {
    if ( a3 )
    {
      (*(void (__thiscall **)(_DWORD, struct IApplicationView *))(*(_DWORD *)a3 + 4))(
        *(_DWORD *)(*(_DWORD *)a3 + 4),
        a3);
      v5 = (struct IApplicationView *)*((_DWORD *)this + 5);
      v4 = v26;
    }
    *((_DWORD *)this + 5) = v4;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, struct IApplicationView *))(*(_DWORD *)v5 + 8))(
        *(_DWORD *)(*(_DWORD *)v5 + 8),
        v5);
  }
  v6 = (struct IImmersiveMonitor *)*((_DWORD *)this + 4);
  if ( v6 != a2 )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, struct IImmersiveMonitor *))(*(_DWORD *)a2 + 4))(
        *(_DWORD *)(*(_DWORD *)a2 + 4),
        a2);
      v6 = (struct IImmersiveMonitor *)*((_DWORD *)this + 4);
    }
    *((_DWORD *)this + 4) = a2;
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, struct IImmersiveMonitor *))(*(_DWORD *)v6 + 8))(
        *(_DWORD *)(*(_DWORD *)v6 + 8),
        v6);
  }
  v25 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)v26 + 132))(
         *(_DWORD *)(*(_DWORD *)v26 + 132),
         v26,
         &v25) < 0
    || (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v25 + 12))(*(_DWORD *)(*(_DWORD *)v25 + 12), v25) != 6 )
  {
    v7 = (_DWORD **)*((_DWORD *)this + 5);
    LOBYTE(v26) = 0;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(v7);
    if ( WindowForView )
      v9 = ((unsigned int)GetWindowLongW(WindowForView, -16) >> 18) & 0xFFFFFF01;
    else
      LOBYTE(v9) = (_BYTE)v26;
    v10 = (_DWORD **)*((_DWORD *)this + 5);
    *((_BYTE *)this + 12) = v9;
    LOBYTE(v26) = 0;
    v11 = (HWND)ApplicationViewHelpers::GetWindowForView(v10);
    if ( v11 )
      v12 = ((unsigned int)GetWindowLongW(v11, -16) >> 17) & 0xFFFFFF01;
    else
      LOBYTE(v12) = (_BYTE)v26;
    v13 = (_DWORD **)*((_DWORD *)this + 5);
    *((_BYTE *)this + 13) = v12;
    LOBYTE(v26) = 0;
    v14 = (HWND)ApplicationViewHelpers::GetWindowForView(v13);
    if ( v14 )
      v15 = ((unsigned int)GetWindowLongW(v14, -16) >> 16) & 0xFFFFFF01;
    else
      LOBYTE(v15) = (_BYTE)v26;
    *((_BYTE *)this + 14) = v15;
  }
  memset(&rc, 0, sizeof(rc));
  v16 = *(int (__stdcall **)(CImmersiveMonitor *, LPRECT))(*(_DWORD *)a2 + 44);
  if ( v16 == CImmersiveMonitor::GetWorkArea )
    WorkArea = (void *)CImmersiveMonitor::GetWorkArea(a2, &rc);
  else
    WorkArea = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, LPRECT), struct IImmersiveMonitor *, tagRECT *))v16)(
                         v16,
                         a2,
                         &rc);
  v18 = (int)WorkArea;
  if ( (int)WorkArea < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      WorkArea,
      v22,
      v23,
      v24);
  }
  else
  {
    v19 = *(int (__stdcall **)(_DWORD, _DWORD))(*(_DWORD *)this + 24);
    if ( v19 == CSnappedWindow::GetExtendedFramePosition )
      CSnappedWindow::GetExtendedFramePosition(this, v28);
    else
      ((void (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD), CSnappedWindow *, _DWORD *))v19)(v19, this, v28);
    if ( v28[0] >= v28[2] || v28[1] >= v28[3] )
    {
      v18 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
        (void *)0x8000FFFF,
        v22,
        v23,
        v24);
    }
    else
    {
      *((_DWORD *)this + 6) = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v28, a2);
      v18 = 0;
    }
  }
  v20 = v25;
  if ( v25 )
  {
    v25 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
  }
  return v18;
}
