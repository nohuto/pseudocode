/*
 * XREFs of ?_GetInsertPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C9E4
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z @ 0x69A41260 (-IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z.c)
 *     ?_GetDropPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C3B7 (-_GetDropPoint@CDefView@@AAEHPAUtagPOINT@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AAEXXZ @ 0x69A5116A (-_SameViewMoveIcons@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDefView::_GetInsertPoint(void **this, struct tagPOINT *a2)
{
  int (__thiscall *v3)(_DWORD, void *, unsigned int *); // ecx
  LONG v4; // eax
  unsigned int v6; // [esp+8h] [ebp-14h] BYREF
  LONG v7; // [esp+Ch] [ebp-10h]
  int v8; // [esp+10h] [ebp-Ch]
  int v9; // [esp+14h] [ebp-8h]

  if ( (IViewSettings_GetFolderFlags(this[211]) & 1) == 0 && (IViewSettings_GetFolderFlags(this[211]) & 4) == 0 )
    return 0;
  v3 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this[195] + 80);
  if ( v3(v3, this[195], &v6) < 0 )
    return 0;
  if ( (IViewSettings_GetFolderFlags(this[211]) & 0x800) != 0 )
  {
    a2->x = (int)(v8 + v6) / 2;
    v4 = v7;
  }
  else
  {
    a2->x = v6;
    v4 = (v7 + v9) / 2;
  }
  a2->y = v4;
  return 1;
}
