/*
 * XREFs of __tailMerge_virtdisk_dll @ 0x69980E0F
 * Callers:
 *     __imp_load__GetStorageDependencyInformation@20 @ 0x69980E05 (__imp_load__GetStorageDependencyInformation@20.c)
 *     __imp_load__OpenVirtualDisk@24 @ 0x69980E20 (__imp_load__OpenVirtualDisk@24.c)
 *     __imp_load__GetVirtualDiskPhysicalPath@12 @ 0x69980E2A (__imp_load__GetVirtualDiskPhysicalPath@12.c)
 *     __imp_load__AttachVirtualDisk@24 @ 0x69980E34 (__imp_load__AttachVirtualDisk@24.c)
 *     __imp_load__DetachVirtualDisk@12 @ 0x69980E3E (__imp_load__DetachVirtualDisk@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_virtdisk_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_VirtDisk_dll, a1);
  return Helper2(a3, a2);
}
