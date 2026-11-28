/*
 * XREFs of ?HandleMenuMsg2@CContextMenuForwarder@@UAGJIIJPAJ@Z @ 0x69BB3210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::HandleMenuMsg2(
        CContextMenuForwarder *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int *a5)
{
  int v5; // ecx

  v5 = *((_DWORD *)this + 12);
  if ( v5 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int, int, int *))(*(_DWORD *)v5 + 28))(
             *(_DWORD *)(*(_DWORD *)v5 + 28),
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return -2147467259;
}
