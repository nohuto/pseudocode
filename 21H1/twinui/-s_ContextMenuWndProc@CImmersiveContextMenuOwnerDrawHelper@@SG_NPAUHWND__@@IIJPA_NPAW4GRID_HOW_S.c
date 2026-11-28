/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x103D5792
 * Callers:
 *     ?v_WndProc@CLauncherTipContextMenu@@MAEJPAUHWND__@@IIJ@Z @ 0x102C1E70 (-v_WndProc@CLauncherTipContextMenu@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5050 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     s_HitTestContextMenu @ 0x103D5F64 (s_HitTestContextMenu.c)
 *     s_OnDrawItem @ 0x103D5FD5 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x103D6B3A (s_OnMeasureItem.c)
 */

char __userpurge CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc@<al>(
        int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        bool *a7,
        enum GRID_HOW_SELECTED_FLAGS *a8)
{
  bool v9; // bl
  LONG WindowLongW; // eax
  int v12; // eax
  UINT v13; // eax
  POINT v15; // [esp-8h] [ebp-18h]

  v9 = 0;
  switch ( a1 )
  {
    case 43:
      v12 = s_OnDrawItem(a2, a4);
      goto LABEL_9;
    case 44:
      WindowLongW = GetWindowLongW(a2, -20);
      v12 = s_OnMeasureItem(a2, a4, (WindowLongW & 0x400000) != 0);
LABEL_9:
      v9 = v12 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus((int)a3, a2);
      break;
    case 517:
      v15.y = HIWORD(a4);
      v15.x = (unsigned __int16)a4;
      s_HitTestContextMenu(v15);
      v9 = 0;
      break;
  }
  v13 = dword_1043C240;
  if ( !dword_1043C240 )
  {
    v13 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_1043C240 = v13;
  }
  if ( a1 == v13 )
    return 1;
  return v9;
}
