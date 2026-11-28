/*
 * XREFs of ?_QueryNthContextMenu@CContextMenuOnContextMenuArray@@MAEJIPAUHMENU__@@IIII@Z @ 0x69CB7180
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CContextMenuOnContextMenuArray::_QueryNthContextMenu(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        HMENU a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  int v8; // [esp-18h] [ebp-1Ch]

  v8 = *((_DWORD *)this + a2 + 14);
  return (*(int (__thiscall **)(_DWORD, int, HMENU, unsigned int, unsigned int, unsigned int, unsigned int))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           a3,
           a4,
           a5,
           a6,
           a7);
}
