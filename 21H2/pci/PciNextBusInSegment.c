/*
 * XREFs of PciNextBusInSegment @ 0x1C000510C
 * Callers:
 *     PciTranslateBusAddress @ 0x1C0003090 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C0018530 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C0018960 (PciMultiStageResumeCapable.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002375C (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0024CE4 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C00259C8 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0027F38 (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C004052C (PciSetConsoleState.c)
 *     PciFindBusByLocation @ 0x1C00406D0 (PciFindBusByLocation.c)
 *     PciFindDeviceInTree @ 0x1C004164C (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C0061180 (PciQueryDeviceUsageInTree.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C0062890 (PciDiagRebuildSleepstudyTreeWorker.c)
 *     PciCheckDevicePresence @ 0x1C00680BC (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C0069160 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C006CE00 (VmProxyGetDeviceState.c)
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
