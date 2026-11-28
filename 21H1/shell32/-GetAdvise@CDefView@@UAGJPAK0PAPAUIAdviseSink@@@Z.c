/*
 * XREFs of ?GetAdvise@CDefView@@UAGJPAK0PAPAUIAdviseSink@@@Z @ 0x698F7DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::GetAdvise(CDefView *this, unsigned int *a2, unsigned int *a3, struct IAdviseSink **a4)
{
  struct IAdviseSink *v4; // ecx

  if ( a2 )
    *a2 = *((_DWORD *)this + 140);
  if ( a3 )
    *a3 = *((_DWORD *)this + 141);
  if ( a4 )
  {
    v4 = (struct IAdviseSink *)*((_DWORD *)this + 139);
    if ( v4 )
    {
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IAdviseSink *))v4->AddRef)(v4->AddRef, v4);
      v4 = (struct IAdviseSink *)*((_DWORD *)this + 139);
    }
    *a4 = v4;
  }
  return 0;
}
