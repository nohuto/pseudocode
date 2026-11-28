/*
 * XREFs of ?get_accChildCount@CSHAccessibleBase@@UAGJPAJ@Z @ 0x69CB2110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSHAccessibleBase::get_accChildCount(CSHAccessibleBase *this, int *a2)
{
  *a2 = (*(int (__thiscall **)(CSHAccessibleBase *))(*(_DWORD *)this + 120))(this);
  return 0;
}
