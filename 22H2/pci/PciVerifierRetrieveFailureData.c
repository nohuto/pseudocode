/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C00111A0
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciExternalWriteDeviceConfig @ 0x1C000C770 (PciExternalWriteDeviceConfig.c)
 *     PciBusInterface_SetBusData @ 0x1C000CC00 (PciBusInterface_SetBusData.c)
 *     PciReadDeviceSpace @ 0x1C001A784 (PciReadDeviceSpace.c)
 *     PciWriteDeviceSpace @ 0x1C001A8A0 (PciWriteDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001B7A8 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0026EF8 (PciVerifierEnsureTreeConsistancy.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciVerifierRetrieveFailureData(int a1)
{
  int v1; // edx
  _DWORD *result; // rax

  v1 = 0;
  for ( result = &PciVerifierFailureTable; *result != a1; result += 6 )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0LL;
  }
  return result;
}
