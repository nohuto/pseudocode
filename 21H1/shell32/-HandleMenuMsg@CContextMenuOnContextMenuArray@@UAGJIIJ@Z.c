/*
 * XREFs of ?HandleMenuMsg@CContextMenuOnContextMenuArray@@UAGJIIJ@Z @ 0x69CB6020
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuOnContextMenuArray::HandleMenuMsg(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  return (*(int (__thiscall **)(_DWORD, CContextMenuOnContextMenuArray *, unsigned int, unsigned int, int, _DWORD))(*(_DWORD *)this + 28))(
           *(_DWORD *)(*(_DWORD *)this + 28),
           this,
           a2,
           a3,
           a4,
           0);
}
