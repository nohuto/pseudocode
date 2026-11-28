/*
 * XREFs of ?Supported@ContractSupportInfo@@QAE_NXZ @ 0x10402FAA
 * Callers:
 *     ?_GetActionableStatus@DevicesUI@@AAE?AW4ActionableStatus@@XZ @ 0x1040334B (-_GetActionableStatus@DevicesUI@@AAE-AW4ActionableStatus@@XZ.c)
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall ContractSupportInfo::Supported(ContractSupportInfo *this)
{
  bool result; // al

  result = 0;
  if ( *((_BYTE *)this + 1) )
  {
    if ( *((_BYTE *)this + 12) )
      return *((_DWORD *)this + 1) != 0;
  }
  return result;
}
