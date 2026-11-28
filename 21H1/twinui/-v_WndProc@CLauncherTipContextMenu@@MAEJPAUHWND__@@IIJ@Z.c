/*
 * XREFs of ?v_WndProc@CLauncherTipContextMenu@@MAEJPAUHWND__@@IIJ@Z @ 0x102C1E70
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x103D5792 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_S.c)
 */

int __thiscall CLauncherTipContextMenu::v_WndProc(CLauncherTipContextMenu *this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v4; // edi
  CLauncherTipContextMenu *v5; // edx
  LPARAM v7; // [esp+0h] [ebp-10h]
  struct tagPOINT v8; // [esp+8h] [ebp-8h] BYREF

  v4 = 0;
  if ( Msg < 0x2B )
    return DefWindowProcW(hWnd, Msg, wParam, v7);
  if ( Msg <= 0x2C )
  {
    if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
           (HWND)wParam,
           HIDWORD(wParam),
           (unsigned int)this,
           (int)this,
           (bool *)v7,
           (enum GRID_HOW_SELECTED_FLAGS *)HIDWORD(v7)) )
    {
      return v4;
    }
    return DefWindowProcW(hWnd, Msg, wParam, v7);
  }
  if ( Msg != 1025 || *((_BYTE *)this + 110) )
    return DefWindowProcW(hWnd, Msg, wParam, v7);
  v5 = (CLauncherTipContextMenu *)((char *)this - 16);
  if ( (_DWORD)wParam )
  {
    v8.x = SWORD2(wParam);
    v8.y = SHIWORD(wParam);
    CLauncherTipContextMenu::ShowLauncherTipContextMenu(v5, &v8);
  }
  else
  {
    CLauncherTipContextMenu::ShowLauncherTipContextMenu(v5, 0);
  }
  return v4;
}
