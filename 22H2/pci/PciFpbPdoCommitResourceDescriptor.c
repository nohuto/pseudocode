/*
 * XREFs of PciFpbPdoCommitResourceDescriptor @ 0x1C001E510
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C000B27C (PciRestoreDeviceRegisters.c)
 *     PciFpbPdoClearFpbMemoryDecodes @ 0x1C0062FF8 (PciFpbPdoClearFpbMemoryDecodes.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0005B3C (PciDeviceCallCritical.c)
 *     PciFpbPdopUpdateHardware @ 0x1C001EE00 (PciFpbPdopUpdateHardware.c)
 */

__int64 __fastcall PciFpbPdoCommitResourceDescriptor(ULONG_PTR *a1, int a2, char a3)
{
  int v3; // edx
  int v4; // edx
  ULONG_PTR *v5; // rax
  ULONG_PTR v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  DWORD1(v8) = a2;
  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        goto LABEL_8;
      v5 = a1 + 22;
    }
    else
    {
      v5 = a1 + 15;
    }
  }
  else
  {
    v5 = a1 + 8;
  }
  *((_QWORD *)&v8 + 1) = v5;
LABEL_8:
  v6 = *a1;
  LOBYTE(v8) = a3;
  if ( a3 )
    return PciDeviceCallCritical(
             v6,
             (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciFpbPdopUpdateHardware,
             (ULONG_PTR)&v8);
  else
    return PciFpbPdopUpdateHardware(v6, &v8);
}
