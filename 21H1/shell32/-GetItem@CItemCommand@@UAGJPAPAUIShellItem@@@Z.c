/*
 * XREFs of ?GetItem@CItemCommand@@UAGJPAPAUIShellItem@@@Z @ 0x69C582D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CItemCommand::GetItem(CItemCommand *this, struct IShellItem **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IShellItem **))this + 25))(
           ***((_DWORD ***)this + 25),
           *((_DWORD *)this + 25),
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a2);
}
