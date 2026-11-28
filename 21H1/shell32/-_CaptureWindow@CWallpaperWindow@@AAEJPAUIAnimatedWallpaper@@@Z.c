/*
 * XREFs of ?_CaptureWindow@CWallpaperWindow@@AAEJPAUIAnimatedWallpaper@@@Z @ 0x69C907B5
 * Callers:
 *     ?CaptureWindow@CWallpaperWindow@@UAGJPAUIAnimatedWallpaper@@E@Z @ 0x69C902C0 (-CaptureWindow@CWallpaperWindow@@UAGJPAUIAnimatedWallpaper@@E@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CWallpaperWindow::_CaptureWindow(HWND *this, struct IAnimatedWallpaper *a2)
{
  HWND *v2; // ebx
  HDC DC; // edi
  signed int LastError; // eax
  signed int v5; // esi
  bool v6; // sf
  void *v7; // esi
  HDC CompatibleDC; // eax
  HDC v9; // ebx
  signed int v10; // eax
  bool v11; // sf
  signed int v12; // eax
  bool v13; // sf
  HGDIOBJ h; // [esp+10h] [ebp-10h]
  int cy; // [esp+18h] [ebp-8h]
  unsigned int SystemMetrics; // [esp+1Ch] [ebp-4h]

  v2 = this;
  DC = GetDC(this[1]);
  if ( !DC )
    goto LABEL_2;
  SystemMetrics = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  v7 = (void *)(*(int (__thiscall **)(_DWORD, struct IAnimatedWallpaper *, unsigned int, int))(*(_DWORD *)a2 + 28))(
                 *(_DWORD *)(*(_DWORD *)a2 + 28),
                 a2,
                 SystemMetrics,
                 cy);
  if ( v7 )
  {
    CompatibleDC = CreateCompatibleDC(DC);
    v9 = CompatibleDC;
    if ( !CompatibleDC )
    {
LABEL_2:
      LastError = GetLastError();
      v5 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        return -2147467259;
      return v5;
    }
    h = SelectObject(CompatibleDC, v7);
    if ( h )
    {
      if ( BitBlt(DC, 0, 0, SystemMetrics, cy, v9, 0, 0, 0xCC0020u) )
      {
        v5 = 0;
      }
      else
      {
        v12 = GetLastError();
        v5 = v12;
        v13 = v12 < 0;
        if ( v12 > 0 )
        {
          v5 = (unsigned __int16)v12 | 0x80070000;
          v13 = 1;
        }
        if ( !v13 )
          v5 = -2147467259;
      }
      SelectObject(v9, h);
    }
    else
    {
      v10 = GetLastError();
      v5 = v10;
      v11 = v10 < 0;
      if ( v10 > 0 )
      {
        v5 = (unsigned __int16)v10 | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
        v5 = -2147467259;
    }
    DeleteDC(v9);
    v2 = this;
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, HWND, HWND, HDC))(*(_DWORD *)v2[3] + 12))(
      *(_DWORD *)(*(_DWORD *)v2[3] + 12),
      v2[3],
      v2[1],
      DC);
    v5 = 0;
  }
  if ( v5 >= 0 && !v2[6] )
    v2[6] = (HWND)2;
  return v5;
}
