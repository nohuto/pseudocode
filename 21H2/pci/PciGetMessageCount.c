/*
 * XREFs of PciGetMessageCount @ 0x1C004B470
 * Callers:
 *     PciBuildRequirementsList @ 0x1C004A720 (PciBuildRequirementsList.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0049D80 (PciGetRegistryValue.c)
 */

NTSTATUS __fastcall PciGetMessageCount(__int64 a1, unsigned int *a2)
{
  NTSTATUS result; // eax
  _DWORD *v5; // rax
  int RegistryValue; // ebx
  PVOID v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  PVOID P; // [rsp+58h] [rbp+28h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp+30h] BYREF

  *a2 = 0;
  LODWORD(v10) = 0;
  DeviceRegKey = 0LL;
  P = 0LL;
  if ( !*(_QWORD *)(a1 + 200)
    && *(_BYTE *)(a1 + 60)
    && *(_BYTE *)(a1 + 48) == 1
    && !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) )
  {
    return 0;
  }
  result = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 128), 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 1009) == 2 )
    {
      v5 = *(_DWORD **)(a1 + 200);
      if ( !v5 || ((*v5 - 4) & 0xFFFFFFFD) != 0 )
      {
        RegistryValue = PciGetRegistryValue(
                          L"MSISupported",
                          L"Interrupt Management\\MessageSignaledInterruptProperties",
                          DeviceRegKey,
                          4,
                          &P,
                          (ULONG *)&v10);
        if ( RegistryValue < 0 )
          goto LABEL_29;
        v7 = P;
        if ( (unsigned int)v10 < 4 )
        {
          RegistryValue = -1073741789;
          goto LABEL_16;
        }
        if ( !*(_DWORD *)P )
          goto LABEL_15;
        ExFreePoolWithTag(P, 0x42696350u);
        P = 0LL;
      }
    }
    v8 = *(_DWORD *)(a1 + 1044);
    v9 = PciGetRegistryValue(
           L"MessageNumberLimit",
           L"Interrupt Management\\MessageSignaledInterruptProperties",
           DeviceRegKey,
           4,
           &P,
           (ULONG *)&v10);
    v7 = P;
    if ( v9 < 0 )
    {
LABEL_11:
      if ( *(_DWORD *)(a1 + 1040) == 2 && v8 > 0x10 )
        v8 = 16;
      *a2 = v8;
LABEL_15:
      RegistryValue = 0;
LABEL_16:
      if ( v7 )
        ExFreePoolWithTag(v7, 0x42696350u);
      if ( DeviceRegKey )
        ZwClose(DeviceRegKey);
      return RegistryValue;
    }
    if ( (unsigned int)v10 >= 4 )
    {
      if ( *(_DWORD *)P < v8 )
        v8 = *(_DWORD *)P;
      goto LABEL_11;
    }
    RegistryValue = -1073741789;
LABEL_29:
    v7 = P;
    goto LABEL_16;
  }
  return result;
}
