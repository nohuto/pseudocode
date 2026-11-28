/*
 * XREFs of ?_ScrollWindowToTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B29A7B
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450 (-_AnimateTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AAEXK@Z @ 0x69B29985 (-_ScrollWindowToTile@COperationStatusService@@AAEXK@Z.c)
 */

void __thiscall COperationStatusService::_ScrollWindowToTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned int v3; // [esp+4h] [ebp-8h] BYREF

  if ( a2 )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)a2 + 36))(
           *(_DWORD *)(*(_DWORD *)a2 + 36),
           a2,
           &v3) >= 0 )
      COperationStatusService::_ScrollWindowToTile(this, v3);
  }
}
