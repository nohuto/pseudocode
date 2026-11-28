/*
 * XREFs of PciNextBusInSegment @ 0x1C000510C
 * Callers:
 *     PciTranslateBusAddress @ 0x1C0003090 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C0017670 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C0017AA0 (PciMultiStageResumeCapable.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002287C (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0023CE4 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C00249C8 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0026EF8 (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C003E29C (PciSetConsoleState.c)
 *     PciFindBusByLocation @ 0x1C003E440 (PciFindBusByLocation.c)
 *     PciFindDeviceInTree @ 0x1C003F3BC (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C005EEC0 (PciQueryDeviceUsageInTree.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C00606A0 (PciDiagRebuildSleepstudyTreeWorker.c)
 *     PciCheckDevicePresence @ 0x1C0065ECC (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C0066F70 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C006AC10 (VmProxyGetDeviceState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[15];
  if ( !result )
  {
    result = a1[14];
    if ( !result )
    {
      for ( result = a1[13]; result; result = *(_QWORD *)(result + 104) )
      {
        if ( *(_QWORD *)(result + 112) )
          return *(_QWORD *)(result + 112);
      }
    }
  }
  return result;
}
