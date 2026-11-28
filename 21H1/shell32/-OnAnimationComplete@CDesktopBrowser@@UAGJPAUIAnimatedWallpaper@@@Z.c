/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UAGJPAUIAnimatedWallpaper@@@Z @ 0x69C657F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDesktopBrowser::OnAnimationComplete(CDesktopBrowser *this, struct IAnimatedWallpaper *a2)
{
  int v2; // ecx
  int v3; // ecx

  if ( *((_DWORD *)this + 109) && *((_BYTE *)this + 139) )
  {
    v2 = *((_DWORD *)this + 108);
    if ( v2 )
    {
      (*(void (__thiscall **)(_DWORD, int, struct IAnimatedWallpaper *, int))(*(_DWORD *)v2 + 16))(
        *(_DWORD *)(*(_DWORD *)v2 + 16),
        v2,
        a2,
        255);
      DwmFlush();
    }
  }
  else
  {
    v3 = *((_DWORD *)this + 108);
    if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 20))(
        *(_DWORD *)(*(_DWORD *)v3 + 20),
        *((_DWORD *)this + 108));
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 108) + 8))(
        *(_DWORD *)(**((_DWORD **)this + 108) + 8),
        *((_DWORD *)this + 108));
      *((_DWORD *)this + 108) = 0;
    }
  }
  return (*(int (__thiscall **)(_DWORD, struct IAnimatedWallpaper *))(*(_DWORD *)a2 + 20))(
           *(_DWORD *)(*(_DWORD *)a2 + 20),
           a2);
}
