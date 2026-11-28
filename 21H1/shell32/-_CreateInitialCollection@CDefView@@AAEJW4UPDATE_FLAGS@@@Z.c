/*
 * XREFs of ?_CreateInitialCollection@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996B0B2
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?CreateItemCollection@CDefView@@UAGJPAPAUIItemCollection@@@Z @ 0x69A3D000 (-CreateItemCollection@CDefView@@UAGJPAPAUIItemCollection@@@Z.c)
 * Callees:
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 */

int __thiscall CDefView::_CreateInitialCollection(int this, int a2)
{
  int NewCollection; // edi
  LPARAM v5; // [esp+0h] [ebp-Ch]

  NewCollection = 1;
  *(_DWORD *)(this + 536) = 0;
  if ( (a2 & 1) != 0 )
  {
    NewCollection = CDefView::_CreateNewCollection(this, a2, 1, *(_DWORD *)(this + 512));
    if ( NewCollection >= 0 && (*(_DWORD *)(this + 240) || *(_DWORD *)(this + 244)) )
      PostMessageW(*(HWND *)(this + 356), 0x4A1u, 0LL, v5);
  }
  return NewCollection;
}
