/*
 * XREFs of ?IListControl_GetItemState@@YG?AW4LC_ITEM_FLAGS@@PAUIListControl@@ABUtagLCITEM@@@Z @ 0x69A40B4D
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IListControl_GetItemState(int a1, int a2)
{
  int result; // eax
  int v3; // [esp+0h] [ebp-8h] BYREF

  result = 0;
  v3 = 0;
  if ( a1 )
  {
    (*(void (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 88))(*(_DWORD *)(*(_DWORD *)a1 + 88), a1, a2, &v3);
    return v3;
  }
  return result;
}
