/*
 * XREFs of ?InvokeCommand@CClientExtractIcon@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BAC920
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CClientExtractIcon::InvokeCommand(CClientExtractIcon *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v2; // esi
  IUnknown **v3; // edi

  v2 = -2147467259;
  v3 = (IUnknown **)((char *)this + 24);
  if ( *((_DWORD *)this + 6) )
  {
    IUnknown_SetSite(*v3, this != (CClientExtractIcon *)12 ? (IUnknown *)this + 4 : 0);
    v2 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct _CMINVOKECOMMANDINFO *))(*v3)->__vftable[1].AddRef)(
           (*v3)->__vftable[1].AddRef,
           *v3,
           a2);
    IUnknown_SetSite(*v3, 0);
  }
  return v2;
}
