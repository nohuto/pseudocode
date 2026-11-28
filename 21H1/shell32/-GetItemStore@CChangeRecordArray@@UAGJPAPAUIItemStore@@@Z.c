/*
 * XREFs of ?GetItemStore@CChangeRecordArray@@UAGJPAPAUIItemStore@@@Z @ 0x69C289C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CChangeRecordArray::GetItemStore(CChangeRecordArray *this, struct IItemStore **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IItemStore **))this + 2))(
           ***((_DWORD ***)this + 2),
           *((_DWORD *)this + 2),
           &_GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
           a2);
}
