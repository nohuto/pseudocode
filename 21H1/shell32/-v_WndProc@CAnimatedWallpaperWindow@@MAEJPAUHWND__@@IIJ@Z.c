/*
 * XREFs of ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetDwmColorizationColor@@YGJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x69C65922 (-SetDwmColorizationColor@@YGJKW4DWMPGLASSATTRIBUTE@@H@Z.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 *     ?GetColorizationColorAtTime@CAnimationTimeline@@QAEK_K@Z @ 0x69C90393 (-GetColorizationColorAtTime@CAnimationTimeline@@QAEK_K@Z.c)
 *     ?GetValueAtTime@CAnimationTimeline@@QAEJ_K@Z @ 0x69C904BA (-GetValueAtTime@CAnimationTimeline@@QAEJ_K@Z.c)
 *     ?HasCompleted@CAnimationTimeline@@QAE_N_K@Z @ 0x69C90500 (-HasCompleted@CAnimationTimeline@@QAE_N_K@Z.c)
 *     ?Release@CWallpaperWindow@@UAGKXZ @ 0x69C905B0 (-Release@CWallpaperWindow@@UAGKXZ.c)
 *     ?Stop@CAnimationTimeline@@QAEJXZ @ 0x69C90693 (-Stop@CAnimationTimeline@@QAEJXZ.c)
 *     ?v_WndProc@CWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90FB0 (-v_WndProc@CWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YGKK@Z @ 0x69D02825 (-ApplyLuminanceCap@StartMenuColor@@YGKK@Z.c)
 */

int __userpurge CAnimatedWallpaperWindow::v_WndProc@<eax>(
        StartMenuColor **this@<ecx>,
        unsigned int a2@<esi>,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  BYTE ValueAtTime; // al
  int v9; // ebx
  CAnimationTimeline *v10; // ecx
  int v11; // ecx
  void (__thiscall *v12)(_DWORD, StartMenuColor *, StartMenuColor **); // ecx
  StartMenuColor *v14; // [esp-8h] [ebp-2Ch]
  WCHAR *v15; // [esp-8h] [ebp-2Ch]
  int v16; // [esp-4h] [ebp-28h]
  BYTE v17; // [esp+8h] [ebp-1Ch]
  ULONGLONG TickCount64; // [esp+Ch] [ebp-18h]
  HWND hTheme; // [esp+14h] [ebp-10h] BYREF
  HWND hWnd; // [esp+18h] [ebp-Ch]
  BLENDFUNCTION pblend; // [esp+1Ch] [ebp-8h] BYREF

  hWnd = a3;
  if ( a4 == 2 )
  {
    CAnimationTimeline::Stop((CAnimationTimeline *)(this + 8));
    return CWallpaperWindow::v_WndProc((CWallpaperWindow *)this, a3, 2u, a5, a6);
  }
  if ( a4 != 275 )
    return CWallpaperWindow::v_WndProc((CWallpaperWindow *)this, a3, a4, a5, a6);
  if ( a5 != 100 || !*((_BYTE *)this + 96) )
    return CWallpaperWindow::v_WndProc((CWallpaperWindow *)this, a3, 0x113u, a5, a6);
  TickCount64 = GetTickCount64();
  ValueAtTime = CAnimationTimeline::GetValueAtTime((CAnimationTimeline *)(this + 8), TickCount64);
  v14 = this[3];
  v17 = ValueAtTime;
  v9 = 0;
  if ( !(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v14 + 24))(*(_DWORD *)(*(_DWORD *)v14 + 24))
    || CAnimationTimeline::HasCompleted((CAnimationTimeline *)(this + 8), TickCount64) )
  {
    pblend.SourceConstantAlpha = v17;
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.AlphaFormat = 0;
    UpdateLayeredWindow(hWnd, 0, 0, 0, 0, 0, 0, &pblend, 2u);
  }
  if ( CAnimationTimeline::HasCompleted((CAnimationTimeline *)(this + 8), TickCount64) )
  {
    if ( this[25] )
    {
      hWnd = (HWND)CAnimationTimeline::GetColorizationColorAtTime(v10, TickCount64);
      if ( hWnd )
      {
        hWnd = (HWND)StartMenuColor::ApplyLuminanceCap(v14, a2);
        hTheme = hWnd;
        SetDwmColorizationColor(
          (void *)((unsigned int)hWnd & 0xFF000000 | BYTE2(hWnd) | ((((unsigned __int8)hWnd << 8) | BYTE1(hWnd)) << 8)),
          v11);
        v9 = 0;
        if ( this[31] )
        {
          if ( hTheme )
            SetUserColorPreference(&hTheme, 0, v15, v16);
        }
      }
    }
    *((_BYTE *)this + 96) = 0;
    CAnimationTimeline::Stop((CAnimationTimeline *)(this + 8));
    v12 = *(void (__thiscall **)(_DWORD, StartMenuColor *, StartMenuColor **))(*(_DWORD *)this[3] + 16);
    v12(v12, this[3], this != 0 ? this + 7 : 0);
    UpdateWallpaperTransition(1, 0);
    CWallpaperWindow::Release((CWallpaperWindow *)this);
  }
  return v9;
}
