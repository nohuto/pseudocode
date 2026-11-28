/*
 * XREFs of VmProxyReadDevicePathsFromRegistry @ 0x1C0056060
 * Callers:
 *     PciCreateControlDevice @ 0x1C0055EC4 (PciCreateControlDevice.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0047A00 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x1C004B084 (PciOpenKey.c)
 */

__int64 __fastcall VmProxyReadDevicePathsFromRegistry(__int64 a1)
{
  _QWORD *v1; // rdi
  ULONG *v2; // rsi
  unsigned __int32 RegistryValue; // eax
  unsigned __int32 v4; // ebx
  unsigned __int32 v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  Handle = 0LL;
  v1 = (_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  v2 = (ULONG *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = 0;
  v6 = 0;
  if ( PciOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci",
         0LL,
         0x20019u,
         &Handle,
         (NTSTATUS *)&v6) )
  {
    RegistryValue = PciGetRegistryValue(L"VmProxy", 0LL, Handle, 7, v1, v2);
    v4 = RegistryValue;
    if ( RegistryValue == -1073741772 || RegistryValue == -1073741766 || RegistryValue == -1073741275 )
    {
      *v1 = 0LL;
      *v2 = 0;
      v4 = 0;
    }
  }
  else
  {
    v4 = v6;
  }
  if ( Handle )
    ZwClose(Handle);
  return v4;
}
