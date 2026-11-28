/*
 * XREFs of ?GetPropertyStore@CPublishBase@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C4CFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CPublishBase::GetPropertyStore(
        CPublishBase *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 3))(
           ***((_DWORD ***)this + 3),
           *((_DWORD *)this + 3),
           a4,
           a5);
}
