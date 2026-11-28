/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x1C0052360
 * Callers:
 *     ExpressProcessNewPort @ 0x1C005213C (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0052430 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessAerCapability @ 0x1C00528AC (ExpressProcessAerCapability.c)
 *     ExpressInitErrorSourceInfo @ 0x1C0052A00 (ExpressInitErrorSourceInfo.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C0052ADC (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessAriCapability @ 0x1C0061B00 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C0061B88 (ExpressProcessSriovCapability.c)
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = ExpressSaveExtendedPortCapabilityPointers();
  if ( (int)result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
      ExpressProcessSerialNumberCapability(a1);
    if ( *(_WORD *)(a1 + 112) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( ((*(_DWORD *)(*(_QWORD *)(v3 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
        && (*(_QWORD *)(v3 + 1424) & 0x100000000000LL) == 0 )
      {
        ExpressInitErrorSourceInfo(a1);
        PshedGetErrorSourceInfo(4LL, a1 + 773);
        if ( (*(_BYTE *)(a1 + 809) & 1) == 0 )
          ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 264) )
      ExpressProcessAriCapability(a1);
    if ( *(_WORD *)(a1 + 376) )
      ExpressProcessSriovCapability(a1);
    return 0LL;
  }
  return result;
}
