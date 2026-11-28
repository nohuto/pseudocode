/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x69D0439F
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x69A50708 (-_OnMenuMessage@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UAGHPAUHWND__@@IIJPAHPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x69D04280 (-ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UAGHPAUHWND__@@IIJPAHPAW4GRID_HOW_SELE.c)
 * Callees:
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03B3B (-HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     s_HitTestContextMenu @ 0x69D04BA4 (s_HitTestContextMenu.c)
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x69D0576F (s_OnMeasureItem.c)
 */

bool __userpurge CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc@<al>(
        int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        unsigned int a4,
        _BYTE *a5,
        _DWORD *a6,
        bool *a7,
        enum GRID_HOW_SELECTED_FLAGS *a8)
{
  bool v8; // bl
  LONG WindowLongW; // eax
  int v10; // eax
  UINT v11; // eax
  POINT v13; // [esp-8h] [ebp-20h]

  v8 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  switch ( a1 )
  {
    case 43:
      v10 = s_OnDrawItem(a2, a4);
      goto LABEL_13;
    case 44:
      WindowLongW = GetWindowLongW(a2, -20);
      v10 = s_OnMeasureItem(a2, a4, (WindowLongW & 0x400000) != 0);
LABEL_13:
      v8 = v10 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus((HMENU)a3, a2);
      break;
    case 517:
      v13.y = HIWORD(a4);
      v13.x = (unsigned __int16)a4;
      s_HitTestContextMenu(v13);
      v8 = 0;
      break;
  }
  v11 = dword_69D44798;
  if ( !dword_69D44798 )
  {
    v11 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_69D44798 = v11;
  }
  if ( a1 == v11 )
  {
    if ( a6 )
      *a6 = a3;
    v8 = 1;
    if ( a5 )
      *a5 = 1;
  }
  return v8;
}
