/*
 * XREFs of ?HashPath@FileExplorerTelemetryBase@@KGXPBGEPAGI@Z @ 0x69A4077D
 * Callers:
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A407F1 (-HashPidl@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge FileExplorerTelemetryBase::HashPath(
        char a1@<dl>,
        _BYTE *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int8 a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  char v6; // bl
  unsigned __int16 *v7; // edi
  unsigned int i; // esi
  __int16 v9; // ax
  __int16 v10; // ax

  v6 = 0;
  v7 = a3;
  for ( i = 0; i < 0x104; ++i )
  {
    v9 = *(unsigned __int16 *)((char *)v7 + a2 - (_BYTE *)a3);
    if ( !v9 )
      break;
    if ( v9 == 92 )
    {
      v6 = 0;
      v10 = 92;
    }
    else
    {
      v6 = (v6 + *a2) & 7;
      v10 = (unsigned __int8)(a1 ^ v6) + 48;
    }
    *v7++ = v10;
  }
  if ( i >= 0x103 )
    i = 259;
  a3[i] = 0;
}
