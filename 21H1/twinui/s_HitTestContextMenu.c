/*
 * XREFs of s_HitTestContextMenu @ 0x103D5F64
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x103D5792 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_S.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __fastcall s_HitTestContextMenu(int a1, _BYTE *a2, POINT Point)
{
  HWND ClassNameW; // eax
  WCHAR ClassName[260]; // [esp+4h] [ebp-20Ch] BYREF

  *a2 = 0;
  ClassNameW = WindowFromPoint(Point);
  if ( ClassNameW )
  {
    ClassNameW = (HWND)GetClassNameW(ClassNameW, ClassName, 260);
    if ( ClassNameW )
    {
      LOBYTE(ClassNameW) = CompareStringOrdinal(ClassName, -1, L"#32768", -1, 1) == 2;
      *a2 = (_BYTE)ClassNameW;
    }
  }
  return (char)ClassNameW;
}
