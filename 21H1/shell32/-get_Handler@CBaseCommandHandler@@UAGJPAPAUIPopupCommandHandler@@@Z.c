/*
 * XREFs of ?get_Handler@CBaseCommandHandler@@UAGJPAPAUIPopupCommandHandler@@@Z @ 0x69D0EB60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CBaseCommandHandler::get_Handler(CBaseCommandHandler *this, struct IPopupCommandHandler **a2)
{
  return (**((int (__thiscall ***)(_DWORD, char *, GUID *, struct IPopupCommandHandler **))this - 1))(
           **((_DWORD **)this - 1),
           (char *)this - 4,
           &_GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc,
           a2);
}
