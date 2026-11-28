/*
 * XREFs of VmProxyIsProxyDevice @ 0x1C004359C
 * Callers:
 *     VmProxyCheckTearDown @ 0x1C0008C58 (VmProxyCheckTearDown.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 * Callees:
 *     VmProxyGetDeviceLocationString @ 0x1C006A90C (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C006ADDC (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyIsProxyDevice(__int64 a1, __int64 a2, bool *a3)
{
  int DeviceLocationString; // ebx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  P = 0LL;
  DeviceLocationString = 0;
  v8 = 0LL;
  *a3 = 0;
  if ( a2 && !*(_BYTE *)(a1 + 48) )
  {
    DeviceLocationString = VmProxyGetDeviceLocationString(a1, &P);
    if ( DeviceLocationString >= 0 )
    {
      DeviceLocationString = VmProxyIsSubString(a2, P, &v8);
      if ( DeviceLocationString >= 0 )
        *a3 = v8 != 0;
    }
    if ( P )
      ExFreePoolWithTag(P, 0x42696350u);
  }
  return (unsigned int)DeviceLocationString;
}
