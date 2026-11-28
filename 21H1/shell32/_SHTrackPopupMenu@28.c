/*
 * XREFs of _SHTrackPopupMenu@28 @ 0x69A676D5
 * Callers:
 *     ?Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5FA00 (-Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z @ 0x69C2587C (-DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 */

BOOL __thiscall SHTrackPopupMenu(HMENU this, int x, int y, int a4, HWND hWnd, int a6)
{
  BOOL v6; // esi
  LONG WindowLongW; // eax
  HWND Window; // ebx
  HWND ForegroundWindow; // [esp+Ch] [ebp-8h]

  v6 = 0;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
             L"Static",
             0,
             0,
             x,
             y,
             1,
             1,
             0,
             0,
             g_hinst,
             0);
  if ( Window )
  {
    ForegroundWindow = GetForegroundWindow();
    SetForegroundWindow(Window);
    SetFocus(Window);
    v6 = TrackPopupMenu(this, 0x102u, x, y, 0, Window, 0);
    if ( v6 && hWnd )
    {
      SetForegroundWindow(hWnd);
      SetFocus(hWnd);
    }
    else if ( ForegroundWindow )
    {
      SetForegroundWindow(ForegroundWindow);
    }
    DestroyWindow(Window);
  }
  return v6;
}
