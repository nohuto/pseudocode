/*
 * XREFs of ?_QueryNthContextMenu@CContextMenuReplaceVerb@@MAEJIPAUHMENU__@@IIII@Z @ 0x69CB71B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CContextMenuReplaceVerb::_QueryNthContextMenu(
        CContextMenuReplaceVerb *this,
        unsigned int a2,
        HMENU a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  HMENU Menu; // eax

  if ( !a2 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, HMENU, unsigned int, unsigned int, unsigned int, unsigned int))(**((_DWORD **)this + 14) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 14) + 12),
             *((_DWORD *)this + 14),
             a3,
             a4,
             a5,
             a6,
             a7);
  Menu = CreateMenu();
  *((_DWORD *)this + 32) = Menu;
  if ( Menu )
    return (*(int (__thiscall **)(_DWORD, _DWORD, HMENU, _DWORD, unsigned int, unsigned int, unsigned int))(**((_DWORD **)this + a2 + 14) + 12))(
             *(_DWORD *)(**((_DWORD **)this + a2 + 14) + 12),
             *((_DWORD *)this + a2 + 14),
             Menu,
             0,
             a5,
             a6,
             a7);
  else
    return -2147024882;
}
