/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180598C1C
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180220464 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180598A60 (-ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HO.c)
 * Callees:
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180597F9C (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     s_HitTestContextMenu @ 0x180599588 (s_HitTestContextMenu.c)
 *     s_OnDrawItem @ 0x18059962C (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x18059A070 (s_OnMeasureItem.c)
 */

bool __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND a1,
        int a2,
        ImmersiveContextMenuHelper *a3,
        int a4,
        bool *a5,
        enum GRID_HOW_SELECTED_FLAGS *a6)
{
  bool *v6; // rsi
  int v7; // r15d
  enum GRID_HOW_SELECTED_FLAGS *v10; // rdi
  bool v11; // bl
  int v12; // eax
  UINT v13; // eax
  bool v15; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v7 = (int)a3;
  if ( a5 )
    *a5 = 0;
  v10 = a6;
  if ( a6 )
    *(_DWORD *)a6 = 0;
  v11 = 0;
  v15 = 0;
  switch ( a2 )
  {
    case 43:
      v12 = s_OnDrawItem(a1);
      goto LABEL_13;
    case 44:
      GetWindowLongW(a1, -20);
      v12 = s_OnMeasureItem(a1);
LABEL_13:
      v11 = v12 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, a1, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = HIWORD(a4);
      s_HitTestContextMenu(a1, a5, &v15);
      v11 = v15;
      break;
  }
  v13 = dword_18070678C;
  if ( !dword_18070678C )
  {
    v13 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_18070678C = v13;
  }
  if ( a2 == v13 )
  {
    if ( v10 )
      *(_DWORD *)v10 = v7;
    v11 = 1;
    if ( v6 )
      *v6 = 1;
  }
  return v11;
}
