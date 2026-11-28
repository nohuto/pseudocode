/*
 * XREFs of ?Invoke@CAssocHandler@@UAGJPAUIDataObject@@@Z @ 0x69AB8740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAssocHandler::Invoke(IUnknown **this, struct IDataObject *a2)
{
  int v2; // edi
  IUnknown *punk; // [esp+Ch] [ebp-8h] BYREF

  v2 = ((int (__thiscall *)(IUnknown_vtbl *, IUnknown **, struct IDataObject *, IUnknown **))(*this)[9].__vftable)(
         (*this)[9].__vftable,
         this,
         a2,
         &punk);
  if ( v2 >= 0 )
  {
    IUnknown_SetSite(punk, *(this - 1));
    v2 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->__vftable[1].AddRef)(
           punk->__vftable[1].AddRef,
           punk);
    IUnknown_SetSite(punk, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return v2;
}
