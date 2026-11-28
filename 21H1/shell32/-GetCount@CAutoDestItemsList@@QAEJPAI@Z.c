/*
 * XREFs of ?GetCount@CAutoDestItemsList@@QAEJPAI@Z @ 0x69C731B9
 * Callers:
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z @ 0x69C7484F (-_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z.c)
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69C7494A (-_GetNextSubCommand@CCopyMoveToEnumeration@@AAEJPAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CAutoDestItemsList::GetCount(CAutoDestItemsList *this, unsigned int *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 12))(
             *(_DWORD *)(*(_DWORD *)v2 + 12),
             v2,
             a2);
  else
    return -2147467259;
}
