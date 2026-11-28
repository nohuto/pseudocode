/*
 * XREFs of sub_1803BFF40 @ 0x1803BFF40
 * Callers:
 *     sub_1803BFEE0 @ 0x1803BFEE0 (sub_1803BFEE0.c)
 *     sub_1803C000C @ 0x1803C000C (sub_1803C000C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C18C8 @ 0x1803C18C8 (sub_1803C18C8.c)
 */

__int64 __fastcall sub_1803BFF40(__int64 a1, unsigned int a2)
{
  signed int v2; // ebx
  const WCHAR *v3; // r10
  signed int v4; // eax
  signed int v5; // eax
  HANDLE VirtualDiskHandle; // [rsp+30h] [rbp-38h] BYREF
  _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+38h] [rbp-30h] BYREF

  memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
  v2 = sub_1803C18C8(a2, &VirtualStorageType);
  if ( v2 >= 0 )
  {
    v4 = OpenVirtualDisk(
           &VirtualStorageType,
           v3,
           VIRTUAL_DISK_ACCESS_DETACH,
           OPEN_VIRTUAL_DISK_FLAG_NONE,
           0LL,
           &VirtualDiskHandle);
    v2 = v4;
    if ( v4 > 0 )
      v2 = (unsigned __int16)v4 | 0x80070000;
    if ( v2 >= 0 )
    {
      v5 = DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
      v2 = v5;
      if ( v5 > 0 )
        v2 = (unsigned __int16)v5 | 0x80070000;
      CloseHandle(VirtualDiskHandle);
    }
  }
  return (unsigned int)v2;
}
