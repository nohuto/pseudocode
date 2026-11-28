/*
 * XREFs of ?_GetActionableStatus@DevicesUI@@AAE?AW4ActionableStatus@@XZ @ 0x1040334B
 * Callers:
 *     ?_PrintSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10404018 (-_PrintSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?Supported@ContractSupportInfo@@QAE_NXZ @ 0x10402FAA (-Supported@ContractSupportInfo@@QAE_NXZ.c)
 */

int __thiscall DevicesUI::_GetActionableStatus(ContractSupportInfo **this)
{
  int v1; // ecx

  if ( ContractSupportInfo::Supported(this[105]) )
    return 0;
  else
    return (*(_BYTE *)(v1 + 12) == 0) + 1;
}
