/*
 * XREFs of ?GetIDListFilters@CItemStoreFilter@@UAGJPAPAUIObjectCollection@@@Z @ 0x69968A40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CItemStoreFilter::GetIDListFilters(RTL_SRWLOCK *this, struct IObjectCollection **a2)
{
  struct IObjectCollection *Ptr; // ecx

  AcquireSRWLockShared(this + 4);
  Ptr = (struct IObjectCollection *)this[5].Ptr;
  *a2 = Ptr;
  if ( Ptr )
    ((void (__thiscall *)(ULONG (__stdcall *)(IObjectCollection *), struct IObjectCollection *))Ptr->lpVtbl->AddRef)(
      Ptr->lpVtbl->AddRef,
      Ptr);
  ReleaseSRWLockShared(this + 4);
  return *a2 != 0 ? 0 : -2147467259;
}
