/*
 * XREFs of ?HandleMenuMsg@CContextMenuForwarder@@UAGJIIJ@Z @ 0x69BB3250
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::HandleMenuMsg(
        CContextMenuForwarder *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 11);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int, int))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             a2,
             a3,
             a4);
  else
    return -2147467259;
}
