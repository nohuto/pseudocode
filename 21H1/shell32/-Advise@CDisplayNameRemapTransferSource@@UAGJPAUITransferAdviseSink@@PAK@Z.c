/*
 * XREFs of ?Advise@CDisplayNameRemapTransferSource@@UAGJPAUITransferAdviseSink@@PAK@Z @ 0x69AC4D10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDisplayNameRemapTransferSource::Advise(
        CDisplayNameRemapTransferSource *this,
        struct ITransferAdviseSink *a2,
        unsigned int *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, struct ITransferAdviseSink *, unsigned int *); // ecx
  int v4; // ebx

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, struct ITransferAdviseSink *, unsigned int *))(**((_DWORD **)this + 2) + 12);
  v4 = v3(v3, *((_DWORD *)this + 2), a2, a3);
  if ( v4 >= 0 )
  {
    ((void (__thiscall *)(ULONG (__stdcall *)(ITransferAdviseSink *), struct ITransferAdviseSink *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
    *((_DWORD *)this + 3) = a2;
  }
  return v4;
}
