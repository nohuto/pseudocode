/*
 * XREFs of ?Set@COperationStatusServiceTimer@@QAEJXZ @ 0x69B21235
 * Callers:
 *     ?NotifyTileUserEvent@COperationStatusService@@UAEXXZ @ 0x69B1E3D0 (-NotifyTileUserEvent@COperationStatusService@@UAEXXZ.c)
 *     ?RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@KPAUIOperationDataReader@@ABU_GUID@@PAPAX@Z @ 0x69B20EB0 (-RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@.c)
 * Callees:
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AAEJW4SetTimerOptions@1@@Z @ 0x69B2AC20 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AAEJW4SetTimerOptions@1@@Z.c)
 */

int __thiscall COperationStatusServiceTimer::Set(COperationStatusServiceTimer *this)
{
  BOOL v1; // eax

  v1 = *((_BYTE *)this + 9) || *((_BYTE *)this + 10);
  return COperationStatusServiceTimer::_SetTimerIfNeeded(v1);
}
