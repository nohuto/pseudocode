/*
 * XREFs of ?Skip@CEnumNewItemSubCommands@@UAGJK@Z @ 0x69C78F70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CEnumNewItemSubCommands::Skip(CEnumNewItemSubCommands *this, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 16))(
             *(_DWORD *)(*(_DWORD *)v2 + 16),
             v2,
             a2);
  else
    return -2147467259;
}
