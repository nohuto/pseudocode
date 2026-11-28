/*
 * XREFs of ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UAGHPAUHWND__@@IIJPAHPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x69D04280
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x69D0439F (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_S.c)
 */

BOOL __stdcall CImmersiveContextMenuOwnerDrawHelper::ContextMenuWndProc(
        CImmersiveContextMenuOwnerDrawHelper *this,
        HWND a2,
        unsigned int a3,
        HWND a4,
        unsigned int a5,
        int *a6,
        enum GRID_HOW_SELECTED_FLAGS *a7)
{
  bool v7; // al
  bool *v9; // [esp+0h] [ebp-8h]
  enum GRID_HOW_SELECTED_FLAGS *v10; // [esp+4h] [ebp-4h] BYREF

  v7 = CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a4, a5, (unsigned int)&v10 + 3, (int)a7, v9, v10);
  if ( a6 )
    *a6 = HIBYTE(v10) != 0;
  return v7;
}
