/*
 * XREFs of PciIsSriovDriverAvailable @ 0x1C006B5BC
 * Callers:
 *     PciBuildRequirementsList @ 0x1C004A720 (PciBuildRequirementsList.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C004BFC0 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0049D80 (PciGetRegistryValue.c)
 */

_BOOL8 __fastcall PciIsSriovDriverAvailable(__int64 a1)
{
  __int64 v1; // rax
  BOOL v2; // ebx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp+10h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  LODWORD(v4) = 0;
  v2 = 0;
  DeviceRegKey = 0LL;
  P = 0LL;
  if ( !v1 || !*(_WORD *)(v1 + 376) )
    return v2;
  if ( IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 128), 1u, 0xF003Fu, &DeviceRegKey) >= 0 )
  {
    if ( (int)PciGetRegistryValue(
                L"SriovSupported",
                L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7",
                DeviceRegKey,
                4,
                &P,
                (ULONG *)&v4) < 0
      || (unsigned int)v4 < 4 )
    {
LABEL_8:
      if ( P )
        ExFreePoolWithTag(P, 0x42696350u);
      goto LABEL_10;
    }
    if ( P )
    {
      v2 = *(_DWORD *)P != 0;
      goto LABEL_8;
    }
  }
LABEL_10:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return v2;
}
