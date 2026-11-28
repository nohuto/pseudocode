/*
 * XREFs of PciProgramInterruptResource @ 0x1C000CD10
 * Callers:
 *     PciPowerUpDevice @ 0x1C0002344 (PciPowerUpDevice.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C00619E0 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x1C0067240 (PciAssignSlotResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005028 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     PciProgramMsiInterrupt @ 0x1C000C54C (PciProgramMsiInterrupt.c)
 *     PciMaskMsiInterrupt @ 0x1C000C708 (PciMaskMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1C000F130 (PciProgramMsiXInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C0011218 (PciMaskMsiXInterrupt.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  int v2; // edi
  __int16 v4; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int16 v5; // [rsp+78h] [rbp+38h] BYREF
  __int16 v6; // [rsp+80h] [rbp+40h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( *(_BYTE *)(a1 + 49) )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
    v6 |= 0x400u;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
  }
  if ( *(_BYTE *)(a1 + 57) )
    PciMaskMsiXInterrupt(a1);
  if ( *(_BYTE *)(a1 + 56) )
    PciMaskMsiInterrupt(a1);
  switch ( *(_DWORD *)(a1 + 904) )
  {
    case 1:
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
      v4 &= ~0x400u;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
      v2 = 0;
      break;
    case 2:
      v2 = PciProgramMsiInterrupt(a1, a1 + 904);
      break;
    case 3:
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      v4 = v5 | 2;
      if ( v5 != (v5 | 2) )
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
      v2 = PciProgramMsiXInterrupt(a1, a1 + 904);
      if ( v5 != v4 )
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      break;
    default:
      if ( *(_BYTE *)(a1 + 41) == 1 && *(_BYTE *)(a1 + 42) == 1 && (*(_BYTE *)(a1 + 43) & 5) != 5 )
      {
        PciReadDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
        v4 &= ~0x400u;
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
      }
      return 0;
  }
  if ( v2 < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0xAu,
      (__int64)&WPP_064a77603a7e34e4bb713336e119ea49_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7,
      v2);
  }
  return (unsigned int)v2;
}
