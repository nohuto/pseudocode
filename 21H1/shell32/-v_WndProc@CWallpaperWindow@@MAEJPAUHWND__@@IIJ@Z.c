/*
 * XREFs of ?v_WndProc@CWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90FB0
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0 (-v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ZOrderManager_GetForwardedMessage@@YGJPAI@Z @ 0x699158EF (-ZOrderManager_GetForwardedMessage@@YGJPAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_HandleForwardedMessage@CWallpaperWindow@@IAEJIIJ@Z @ 0x69C909D6 (-_HandleForwardedMessage@CWallpaperWindow@@IAEJIIJ@Z.c)
 *     ?_OnCompositionChanged@CWallpaperWindow@@AAEXXZ @ 0x69C90A22 (-_OnCompositionChanged@CWallpaperWindow@@AAEXXZ.c)
 */

int __thiscall CWallpaperWindow::v_WndProc(
        CWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v7; // eax
  int v8; // ecx
  UINT v9; // [esp+14h] [ebp-8h] BYREF

  if ( a3 > 0x46 )
  {
    if ( a3 != 71 )
    {
      switch ( a3 )
      {
        case 0x81u:
          return 0;
        case 0x82u:
          (*(void (__thiscall **)(_DWORD, _DWORD, HWND))(**((_DWORD **)this + 5) + 24))(
            *(_DWORD *)(**((_DWORD **)this + 5) + 24),
            *((_DWORD *)this + 5),
            a2);
          RemovePropW(*((HWND *)this + 1), L"NonRudeHWND");
          return 0;
        case 0x31Eu:
          CWallpaperWindow::_OnCompositionChanged(this);
          return 0;
      }
LABEL_25:
      if ( (ZOrderManager_GetForwardedMessage(&v9) & 0x80000000) == 0 && v9 == a3 )
        return CWallpaperWindow::_HandleForwardedMessage(this, a5[1], a5[2], v8);
      else
        return SHDefWindowProc(a2, a3, a4, a5);
    }
    goto LABEL_8;
  }
  if ( a3 != 70 )
  {
    if ( a3 != 6 )
    {
      if ( a3 == 16 )
      {
        DestroyWindow(*((HWND *)this + 1));
        return 0;
      }
      if ( a3 != 20 )
      {
        if ( a3 == 24 || a3 == 28 )
          goto LABEL_8;
        goto LABEL_25;
      }
      v7 = *((_DWORD *)this + 6);
      if ( v7 )
      {
        if ( v7 != 1 )
          return 1;
      }
      else
      {
        *((_DWORD *)this + 6) = 2;
      }
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 3) + 12))(
        *(_DWORD *)(**((_DWORD **)this + 3) + 12),
        *((_DWORD *)this + 3),
        *((_DWORD *)this + 1),
        a4);
      return 1;
    }
LABEL_8:
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 5) + 12),
      *((_DWORD *)this + 5));
    return 0;
  }
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, HWND, UINT *))(**((_DWORD **)this + 5) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 5) + 16),
         *((_DWORD *)this + 5),
         a2,
         &v9) >= 0 )
  {
    a5[1] = v9;
    a5[6] = a5[6] & 0xFFFFFDFB | 0x200;
  }
  return SHDefWindowProc(a2, 70, a4, a5);
}
