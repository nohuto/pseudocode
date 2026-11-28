/*
 * XREFs of ?NextItemBatch@CEnumLock@@QAEJPAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAH@Z @ 0x69C2972E
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CEnumLock::NextItemBatch(int this, int **a2, _DWORD *a3)
{
  int v4; // edi
  int *v5; // ecx
  int v6; // eax

  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(this + 4) + 12))(
    *(_DWORD *)(**(_DWORD **)(this + 4) + 12),
    *(_DWORD *)(this + 4));
  v4 = 0;
  *a3 = *(_DWORD *)(this + 12) != 0;
  v5 = *(int **)(this + 8);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v6 )
  {
    *(_DWORD *)(this + 8) = 0;
    *a2 = v5;
    *a3 = 0;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(this + 4) + 16))(
    *(_DWORD *)(**(_DWORD **)(this + 4) + 16),
    *(_DWORD *)(this + 4));
  if ( *a2 )
    v4 = **a2;
  return v4 == 0;
}
