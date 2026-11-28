/*
 * XREFs of ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MAEJPAUIShellItem2@@_N@Z @ 0x69BF6F00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CAutoDestItemsList::v_AddItemToDestItemCollection(
        CAutoDestItemsList *this,
        struct IShellItem2 *a2,
        bool a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem2 *))(**((_DWORD **)this + 2) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 20),
           *((_DWORD *)this + 2),
           a2);
}
