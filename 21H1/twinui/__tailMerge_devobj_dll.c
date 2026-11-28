/*
 * XREFs of __tailMerge_devobj_dll @ 0x1012AAC5
 * Callers:
 *     __imp_load__DevObjCreateDeviceInfoList@20 @ 0x1012AABB (__imp_load__DevObjCreateDeviceInfoList@20.c)
 *     __imp_load__DevObjGetClassDevs@24 @ 0x1012AAD6 (__imp_load__DevObjGetClassDevs@24.c)
 *     __imp_load__DevObjEnumDeviceInterfaces@20 @ 0x1012AAE0 (__imp_load__DevObjEnumDeviceInterfaces@20.c)
 *     __imp_load__DevObjDestroyDeviceInfoList@4 @ 0x1012AAEA (__imp_load__DevObjDestroyDeviceInfoList@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_devobj_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_DEVOBJ_dll, a1);
  return Helper2(a3, a2);
}
