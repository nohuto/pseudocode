/*
 * XREFs of ?SetSelection@CContextMenuForwarder@@UAGJPAUIShellItemArray@@@Z @ 0x69BB4090
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::SetSelection(CContextMenuForwarder *this, struct IShellItemArray *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 10);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItemArray *))(*(_DWORD *)v2 + 12))(
             *(_DWORD *)(*(_DWORD *)v2 + 12),
             v2,
             a2);
  else
    return -2147467259;
}
