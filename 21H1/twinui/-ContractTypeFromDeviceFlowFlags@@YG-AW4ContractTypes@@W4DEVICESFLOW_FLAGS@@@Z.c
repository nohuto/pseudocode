/*
 * XREFs of ?ContractTypeFromDeviceFlowFlags@@YG?AW4ContractTypes@@W4DEVICESFLOW_FLAGS@@@Z @ 0x104023A6
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall ContractTypeFromDeviceFlowFlags(char *this)
{
  char *v1; // ecx
  char *v2; // ecx
  char *v3; // ecx

  v1 = this - 1;
  if ( !v1 )
    return 1;
  v2 = v1 - 1;
  if ( !v2 )
    return 2;
  v3 = v2 - 2;
  if ( !v3 )
    return 4;
  if ( v3 != (char *)4 )
    return 0;
  return 8;
}
