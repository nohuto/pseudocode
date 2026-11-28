/*
 * XREFs of ?GetItemCollection@CObservableItemCollection@@UAGJPAPAUIItemCollection@@@Z @ 0x69BC94D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CObservableItemCollection::GetItemCollection(
        CObservableItemCollection *this,
        struct IItemCollection **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IItemCollection **))this + 15))(
           ***((_DWORD ***)this + 15),
           *((_DWORD *)this + 15),
           &_GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           a2);
}
