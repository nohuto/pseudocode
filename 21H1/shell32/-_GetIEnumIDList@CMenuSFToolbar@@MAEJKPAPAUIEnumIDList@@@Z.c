/*
 * XREFs of ?_GetIEnumIDList@CMenuSFToolbar@@MAEJKPAPAUIEnumIDList@@@Z @ 0x69CE4810
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMenuSFToolbar::_GetIEnumIDList(IUnknown *this, unsigned int a2, struct IEnumIDList **a3)
{
  int v4; // esi

  v4 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, _DWORD, unsigned int, struct IEnumIDList **))this[38].QueryInterface
        + 4))(
         *((_DWORD *)this[38].QueryInterface + 4),
         this[38].__vftable,
         0,
         a2 | 0x1000,
         a3);
  if ( v4 >= 0 )
    IUnknown_SetSite((IUnknown *)*a3, this + 65);
  return v4;
}
