/*
 * XREFs of ?GetCommandString@CContextMenuForwarder@@UAGJIIPAIPADI@Z @ 0x69BB27B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::GetCommandString(
        CContextMenuForwarder *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v6; // ecx

  v6 = *((_DWORD *)this + 10);
  if ( v6 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int, unsigned int *, char *, unsigned int))(*(_DWORD *)v6 + 20))(
             *(_DWORD *)(*(_DWORD *)v6 + 20),
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return -2147467259;
}
