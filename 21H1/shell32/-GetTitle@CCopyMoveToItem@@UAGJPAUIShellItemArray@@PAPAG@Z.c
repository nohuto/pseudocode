/*
 * XREFs of ?GetTitle@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C73630
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCopyMoveToItem::GetTitle(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int, unsigned __int16 **))(**((_DWORD **)this + 2) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 20),
           *((_DWORD *)this + 2),
           -2147282943,
           a3);
}
