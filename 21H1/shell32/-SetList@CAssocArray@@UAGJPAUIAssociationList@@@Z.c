/*
 * XREFs of ?SetList@CAssocArray@@UAGJPAUIAssociationList@@@Z @ 0x69C1BCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Reset@CAssocArray@@AAEXXZ @ 0x69C1BFA4 (-_Reset@CAssocArray@@AAEXXZ.c)
 */

int __stdcall CAssocArray::SetList(CAssocArray *this, struct IAssociationList *a2)
{
  CAssocArray::_Reset((CAssocArray *)((char *)this - 8));
  *((_DWORD *)this + 2) = a2;
  (*(void (__thiscall **)(_DWORD, struct IAssociationList *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return 0;
}
