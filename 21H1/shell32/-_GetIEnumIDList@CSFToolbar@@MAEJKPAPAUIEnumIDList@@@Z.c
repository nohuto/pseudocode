/*
 * XREFs of ?_GetIEnumIDList@CSFToolbar@@MAEJKPAPAUIEnumIDList@@@Z @ 0x69CD9A00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CSFToolbar::_GetIEnumIDList(CSFToolbar *this, unsigned int a2, struct IEnumIDList **a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, struct IEnumIDList **))(**((_DWORD **)this + 38)
                                                                                            + 16))(
           *(_DWORD *)(**((_DWORD **)this + 38) + 16),
           *((_DWORD *)this + 38),
           0,
           a2 | 0x1000,
           a3);
}
