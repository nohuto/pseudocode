/*
 * XREFs of ?SetSite@CContextMenuForwarder@@UAGJPAUIUnknown@@@Z @ 0x69BB40C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::SetSite(CContextMenuForwarder *this, struct IUnknown *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 7);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IUnknown *))(*(_DWORD *)v2 + 12))(
             *(_DWORD *)(*(_DWORD *)v2 + 12),
             v2,
             a2);
  else
    return -2147467259;
}
