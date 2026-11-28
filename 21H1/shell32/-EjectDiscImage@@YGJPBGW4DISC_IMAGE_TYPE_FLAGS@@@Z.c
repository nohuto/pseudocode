/*
 * XREFs of ?EjectDiscImage@@YGJPBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B94162
 * Callers:
 *     ?EjectByPath@CElevatableDiscImageMount@@UAGJPBG@Z @ 0x69B94120 (-EjectByPath@CElevatableDiscImageMount@@UAGJPBG@Z.c)
 *     ?EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z @ 0x69B941F0 (-EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YGJW4DISC_IMAGE_TYPE_FLAGS@@PAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x69B955A0 (-_GetStorageTypeForOpenVirtualDisk@@YGJW4DISC_IMAGE_TYPE_FLAGS@@PAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

signed int __fastcall EjectDiscImage(const WCHAR *a1, int a2)
{
  _VIRTUAL_STORAGE_TYPE *v3; // edx
  signed int StorageTypeForOpenVirtualDisk; // esi
  signed int v5; // eax
  bool v6; // sf
  signed int v7; // eax
  HANDLE Handle; // [esp+Ch] [ebp-1Ch] BYREF
  _BYTE v10[20]; // [esp+10h] [ebp-18h] BYREF

  memset(v10, 0, sizeof(v10));
  StorageTypeForOpenVirtualDisk = _GetStorageTypeForOpenVirtualDisk(a2, v10);
  if ( StorageTypeForOpenVirtualDisk >= 0 )
  {
    v5 = OpenVirtualDisk(v3, a1, VIRTUAL_DISK_ACCESS_DETACH, OPEN_VIRTUAL_DISK_FLAG_NONE, 0, &Handle);
    StorageTypeForOpenVirtualDisk = v5;
    v6 = v5 < 0;
    if ( v5 > 0 )
    {
      StorageTypeForOpenVirtualDisk = (unsigned __int16)v5 | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
    {
      v7 = DetachVirtualDisk(Handle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
      StorageTypeForOpenVirtualDisk = v7;
      if ( v7 > 0 )
        StorageTypeForOpenVirtualDisk = (unsigned __int16)v7 | 0x80070000;
      CloseHandle(Handle);
    }
  }
  return StorageTypeForOpenVirtualDisk;
}
