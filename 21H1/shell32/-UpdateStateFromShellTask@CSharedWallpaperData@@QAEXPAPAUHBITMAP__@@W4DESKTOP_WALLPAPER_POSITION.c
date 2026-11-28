/*
 * XREFs of ?UpdateStateFromShellTask@CSharedWallpaperData@@QAEXPAPAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@PAUtagRECT@@PA_N3@Z @ 0x69C8CFA8
 * Callers:
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QAEXXZ @ 0x69C8C811 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSharedWallpaperData::UpdateStateFromShellTask(
        int this,
        HGDIOBJ *a2,
        int a3,
        RECT *a4,
        bool *a5,
        _BYTE *a6)
{
  bool v7; // al
  RECT rc2; // [esp+1Ch] [ebp-18h] BYREF

  rc2.left = a4->left;
  rc2.top = a4->top;
  rc2.right = a4->right;
  rc2.bottom = a4->bottom;
  EnterCriticalSection((LPCRITICAL_SECTION)this);
  a4->left = *(_DWORD *)(this + 24);
  a4->top = *(_DWORD *)(this + 28);
  a4->right = *(_DWORD *)(this + 32);
  a4->bottom = *(_DWORD *)(this + 36);
  SetRectEmpty((LPRECT)(this + 24));
  v7 = !IsRectEmpty(a4) && !EqualRect(a4, &rc2);
  *a5 = v7;
  *a6 = 0;
  if ( !*a5 )
    *(_BYTE *)(this + 40) = 0;
  if ( *a2 )
  {
    if ( *a5 )
    {
      DeleteObject(*a2);
      *a2 = 0;
    }
    else
    {
      if ( !*(_DWORD *)(this + 56) )
        *(_DWORD *)(this + 56) = *a2;
      *(_DWORD *)(this + 44) = rc2.right - rc2.left;
      *(_DWORD *)(this + 48) = rc2.bottom - rc2.top;
      *(_DWORD *)(this + 52) = a3;
      *a6 = 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)this);
}
