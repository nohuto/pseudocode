/*
 * XREFs of PciPreScanProbeDeviceBars @ 0x1C0045874
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C00438F0 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0008800 (PciReadConfigRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000C270 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciPreScanProbeDeviceBarsCritical @ 0x1C0011500 (PciPreScanProbeDeviceBarsCritical.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0045ED4 (PciPreScanIsDeviceCritical.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, ULONG_PTR a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // edx
  char v6; // di
  char IsDeviceCritical; // al
  char *v9; // rdx
  char *v10; // r8
  unsigned int v11; // ecx
  unsigned __int8 v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 32);
  v12 = 0;
  v13 = 0;
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), v4, v2, &v12, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), &v13, 0xAu, 1);
  if ( v12 == 6 && !v13 )
    return 3221225488LL;
  if ( PciDebugPortsCount )
  {
    v9 = (char *)PciDebugPorts;
    if ( PciDebugPorts )
    {
      if ( *(_BYTE *)(a1 + 113) )
      {
        v10 = (char *)PciDebugPorts + 12 * (unsigned int)PciDebugPortsCount;
        if ( *(_BYTE *)(a2 + 40) )
        {
          if ( PciDebugPorts < v10 )
          {
            while ( 1 )
            {
              v11 = *((_DWORD *)v9 + 1);
              if ( (unsigned __int16)(v11 >> 8) == *(unsigned __int16 *)(a1 + 60)
                && (unsigned __int8)v11 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
                && (unsigned __int8)v11 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
              {
                break;
              }
              v9 += 12;
              if ( v9 >= v10 )
                goto LABEL_3;
            }
LABEL_22:
            v6 = 1;
            goto LABEL_4;
          }
        }
        else if ( PciDebugPorts < v10 )
        {
          while ( *((_DWORD *)v9 + 1) != *(_DWORD *)(a2 + 32) || *((_DWORD *)v9 + 2) != *(_DWORD *)(a2 + 36) )
          {
            v9 += 12;
            if ( v9 >= v10 )
              goto LABEL_3;
          }
          goto LABEL_22;
        }
      }
    }
  }
LABEL_3:
  v6 = 0;
LABEL_4:
  if ( *(_BYTE *)(a2 + 40) == 1 )
    IsDeviceCritical = *(_BYTE *)(a1 + 121);
  else
    IsDeviceCritical = PciPreScanIsDeviceCritical(
                         *(_QWORD *)(a2 + 24),
                         *(unsigned int *)(a2 + 32),
                         *(unsigned int *)(a2 + 36));
  *(_BYTE *)(a2 + 41) = v6;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( v6 || IsDeviceCritical )
    return PciPreScanProbeDeviceBarsCritical(a2);
  else
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
}
