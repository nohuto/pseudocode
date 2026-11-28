/*
 * XREFs of ?_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B295EC
 * Callers:
 *     ?NotifyTileHidden@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E2F0 (-NotifyTileHidden@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E380 (-NotifyTileSecondTryCancel@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ @ 0x69B22305 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AAEXXZ @ 0x69B24A7B (-_EnsureTileDividerVisible@COperationStatusService@@AAEXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AAEXXZ @ 0x69B24ACA (-_EnsureTilesAreShown@COperationStatusService@@AAEXXZ.c)
 *     ?_GetVisibleTileCount@COperationStatusService@@AAEI_N@Z @ 0x69B2588E (-_GetVisibleTileCount@COperationStatusService@@AAEI_N@Z.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AAEXXZ @ 0x69B28447 (-_OnTileSizeChange@COperationStatusService@@AAEXXZ.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AAEJK@Z @ 0x69B294CC (-_RemoveStatusTile@COperationStatusService@@AAEJK@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AAEXXZ @ 0x69B2BE4A (-_UpdateSQM@COperationStatusService@@AAEXXZ.c)
 */

void __thiscall COperationStatusService::_RemoveTile(DirectUI::Element **this, struct IOperationStatusTilePriv *a2)
{
  DirectUI::Element *v3; // ecx
  unsigned int v4; // [esp+10h] [ebp-1Ch] BYREF
  DirectUI::Element *v5; // [esp+14h] [ebp-18h]
  unsigned int v6[4]; // [esp+18h] [ebp-14h] BYREF
  int v7; // [esp+28h] [ebp-4h]

  if ( (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         &v4) >= 0 )
    COperationStatusService::_RemoveStatusTile((COperationStatusService *)this, v4);
  v3 = this[32];
  v6[0] = 0;
  v5 = v3;
  DirectUI::Element::StartDefer(v3, v6);
  v7 = 0;
  if ( COperationStatusService::_GetVisibleTileCount((COperationStatusService *)this, 1) )
  {
    COperationStatusService::_EnsureTileDividerVisible((COperationStatusService *)this);
    COperationStatusService::_OnTileSizeChange((COperationStatusService *)this);
    COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)this, 1u);
    COperationStatusService::_EnsureTilesAreShown((COperationStatusService *)this, 1u);
    COperationStatusService::UpdateProgress(1u, (COperationStatusService *)(this + 7));
  }
  COperationStatusService::_UpdateSQM((COperationStatusService *)this);
  v7 = 1;
  if ( v6[0] )
    DirectUI::Element::EndDefer(v5, v6[0]);
}
