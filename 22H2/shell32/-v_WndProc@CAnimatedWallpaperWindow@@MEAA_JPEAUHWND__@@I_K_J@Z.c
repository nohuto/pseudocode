/*
 * XREFs of ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180506880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x1804CFFC0 (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1804D0100 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?GetColorizationColorAtTime@CAnimationTimeline@@QEAAK_K@Z @ 0x180505C6C (-GetColorizationColorAtTime@CAnimationTimeline@@QEAAK_K@Z.c)
 *     ?Release@CWallpaperWindow@@UEAAKXZ @ 0x180505EF0 (-Release@CWallpaperWindow@@UEAAKXZ.c)
 *     ?Stop@CAnimationTimeline@@QEAAJXZ @ 0x18050600C (-Stop@CAnimationTimeline@@QEAAJXZ.c)
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180506AD0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x180596744 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::v_WndProc(
        CAnimatedWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5)
{
  unsigned __int64 v5; // rsi
  HWND v6; // rbp
  __int64 v8; // rdi
  ULONGLONG TickCount64; // rax
  int v10; // r14d
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  __int64 v17; // rt2
  int v18; // ecx
  int ColorizationColorAtTime; // eax
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-38h] BYREF
  BLENDFUNCTION v22; // [rsp+54h] [rbp-34h]

  v5 = a4;
  v6 = a2;
  if ( a3 == 2 )
  {
    CAnimationTimeline::Stop((CAnimatedWallpaperWindow *)((char *)this + 64));
    a4 = v5;
    a3 = 2;
    a2 = v6;
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  }
  if ( a3 != 275 )
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  if ( a4 != 100 || (v8 = 0LL, !*((_BYTE *)this + 128)) )
  {
    a3 = 275;
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  }
  TickCount64 = GetTickCount64();
  v10 = *((_DWORD *)this + 21);
  v11 = 0xFFFFFFFFLL;
  v12 = TickCount64;
  if ( TickCount64 - *((_QWORD *)this + 9) <= 0x7FFFFFFF )
  {
    v13 = *((_DWORD *)this + 20);
    v15 = (((int)TickCount64 - *((_DWORD *)this + 18)) * (v10 - v13)) >> 31;
    v14 = (TickCount64 - *((_DWORD *)this + 18)) * (v10 - v13);
    v11 = v15;
    v17 = __SPAIR64__(v15, v14) % *((int *)this + 28);
    v16 = __SPAIR64__(v15, v14) / *((int *)this + 28);
    LODWORD(v11) = v17;
    v18 = v16 + v13;
    if ( v10 < v18 )
      v18 = *((_DWORD *)this + 21);
    LOBYTE(v10) = v18;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3), v11)
    || v12 >= *((_QWORD *)this + 9) + *((int *)this + 28) )
  {
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.AlphaFormat = 0;
    pblend.SourceConstantAlpha = v10;
    UpdateLayeredWindow(v6, 0LL, 0LL, 0LL, 0LL, 0LL, 0, &pblend, 2u);
  }
  if ( v12 >= *((_QWORD *)this + 9) + *((int *)this + 28) )
  {
    if ( *((_DWORD *)this + 33) )
    {
      ColorizationColorAtTime = CAnimationTimeline::GetColorizationColorAtTime(
                                  (CAnimatedWallpaperWindow *)((char *)this + 64),
                                  v12);
      if ( ColorizationColorAtTime )
      {
        v22 = (BLENDFUNCTION)StartMenuColor::ApplyLuminanceCap(
                               (StartMenuColor *)(ColorizationColorAtTime & 0xFF000000 | ((unsigned __int8)ColorizationColorAtTime << 16) | BYTE2(ColorizationColorAtTime) | (BYTE1(ColorizationColorAtTime) << 8)),
                               (unsigned __int8)ColorizationColorAtTime << 16);
        pblend = v22;
        SetDwmColorizationColor(*(_DWORD *)&v22 & 0xFF000000 | (v22.BlendOp << 16) | v22.SourceConstantAlpha | (v22.BlendFlags << 8));
        if ( *((_DWORD *)this + 39) )
        {
          if ( pblend )
            SetUserColorPreference(&pblend, 0LL);
        }
      }
    }
    *((_BYTE *)this + 128) = 0;
    CAnimationTimeline::Stop((CAnimatedWallpaperWindow *)((char *)this + 64));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 32LL))(
      *((_QWORD *)this + 3),
      ((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    UpdateWallpaperTransition(1, 0LL);
    CWallpaperWindow::Release(this);
  }
  return v8;
}
