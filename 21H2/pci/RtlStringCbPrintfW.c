/*
 * XREFs of RtlStringCbPrintfW @ 0x1C000D2B0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0047700 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0048730 (PciProcessInitialConfig.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x1C004A230 (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciGetSavedSlotInformation @ 0x1C004A4CC (PciGetSavedSlotInformation.c)
 *     PciBuildRequirementsList @ 0x1C004A720 (PciBuildRequirementsList.c)
 *     PciConstructMessageString @ 0x1C004B820 (PciConstructMessageString.c)
 *     PciQueryDeviceText @ 0x1C004BAA0 (PciQueryDeviceText.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C004BD60 (PciUpdateSavedDeviceConfiguration.c)
 *     PciInitializeBusNumberArbiter @ 0x1C004D564 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C004D678 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C004D9C8 (PciInitializeMemoryArbiter.c)
 *     PciSaveSlotInformation @ 0x1C0061EF4 (PciSaveSlotInformation.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS v4; // edi
  NTSTATUS v6; // r9d
  unsigned __int64 v7; // rbx
  int v8; // eax
  NTSTATUS result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  v4 = 0;
  v6 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v6 = -1073741811;
  if ( v6 < 0 )
  {
    result = v6;
    if ( v3 )
      *pszDest = 0;
  }
  else
  {
    v7 = v3 - 1;
    v8 = _vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v8 < 0 || v8 > v7 )
    {
      pszDest[v7] = 0;
      return -2147483643;
    }
    else if ( v8 == v7 )
    {
      pszDest[v7] = 0;
    }
    return v4;
  }
  return result;
}
