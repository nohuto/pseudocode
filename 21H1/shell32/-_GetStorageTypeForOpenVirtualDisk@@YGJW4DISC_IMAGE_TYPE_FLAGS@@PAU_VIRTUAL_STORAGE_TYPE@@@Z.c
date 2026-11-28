/*
 * XREFs of ?_GetStorageTypeForOpenVirtualDisk@@YGJW4DISC_IMAGE_TYPE_FLAGS@@PAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x69B955A0
 * Callers:
 *     ?Eject@CElevatableDiscImageMount@@UAGJPAUIShellItem@@K@Z @ 0x69B93F30 (-Eject@CElevatableDiscImageMount@@UAGJPAUIShellItem@@K@Z.c)
 *     ?EjectDiscImage@@YGJPBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B94162 (-EjectDiscImage@@YGJPBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z @ 0x69B9438A (-GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YGJPAUIShellItem@@HPAK@Z @ 0x69B94B04 (-MountDiscImage@@YGJPAUIShellItem@@HPAK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _GetStorageTypeForOpenVirtualDisk(int a1, int *a2)
{
  int v2; // eax
  const GUID *v3; // esi
  unsigned __int16 *p_Data2; // esi

  v2 = 0;
  if ( a1 == 2 )
  {
    v3 = &VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
    v2 = 1;
  }
  else
  {
    v3 = &VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN;
  }
  a2[1] = v3->Data1;
  p_Data2 = &v3->Data2;
  a2[2] = *(_DWORD *)p_Data2;
  p_Data2 += 2;
  a2[3] = *(_DWORD *)p_Data2;
  a2[4] = *((_DWORD *)p_Data2 + 1);
  *a2 = v2;
  return 0;
}
