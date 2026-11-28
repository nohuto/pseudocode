/*
 * XREFs of ?SetToHumanMode@COperationStatusServiceTimer@@QAEJXZ @ 0x69B218AA
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F7C0 (-OnListenedEvent@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AAEJW4SetTimerOptions@1@@Z @ 0x69B2AC20 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AAEJW4SetTimerOptions@1@@Z.c)
 */

int __thiscall COperationStatusServiceTimer::SetToHumanMode(COperationStatusServiceTimer *this)
{
  *((_BYTE *)this + 9) = 0;
  return COperationStatusServiceTimer::_SetTimerIfNeeded(*((_BYTE *)this + 10) != 0);
}
