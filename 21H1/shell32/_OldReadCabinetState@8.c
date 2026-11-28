/*
 * XREFs of _OldReadCabinetState@8 @ 0x69A0FE80
 * Callers:
 *     <none>
 * Callees:
 *     _ReadCabinetState@8 @ 0x698E67D0 (_ReadCabinetState@8.c)
 */

BOOL __stdcall OldReadCabinetState(CABINETSTATE *pcs, int a2)
{
  return ReadCabinetState(pcs, 12);
}
