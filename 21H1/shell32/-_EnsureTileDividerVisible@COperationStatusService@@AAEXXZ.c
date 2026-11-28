/*
 * XREFs of ?_EnsureTileDividerVisible@COperationStatusService@@AAEXXZ @ 0x69B24A7B
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B295EC (-_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall COperationStatusService::_EnsureTileDividerVisible(COperationStatusService *this)
{
  COperationStatusService *v1; // eax
  int v2; // edi
  char v3; // bl
  int v4; // [esp-10h] [ebp-1Ch]
  char v6; // [esp+8h] [ebp-4h]

  v1 = this;
  v2 = *((_DWORD *)this + 21);
  if ( v2 )
  {
    v3 = 0;
    v6 = 0;
    do
    {
      v4 = *(_DWORD *)(*((_DWORD *)v1 + 20) + 4 * v2 - 4);
      if ( (*(int (__thiscall **)(_DWORD, int, char))(*(_DWORD *)v4 + 84))(*(_DWORD *)(*(_DWORD *)v4 + 84), v4, v6) >= 0
        && !v3 )
      {
        v3 = 1;
        v6 = 1;
      }
      v1 = this;
      --v2;
    }
    while ( v2 );
  }
}
