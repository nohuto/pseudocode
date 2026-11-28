/*
 * XREFs of __tailMerge_devobj_dll @ 0x6997DA55
 * Callers:
 *     __imp_load__DevObjCreateDeviceInfoList@20 @ 0x6997DA4B (__imp_load__DevObjCreateDeviceInfoList@20.c)
 *     __imp_load__DevObjGetClassDevs@24 @ 0x6997DA66 (__imp_load__DevObjGetClassDevs@24.c)
 *     __imp_load__DevObjEnumDeviceInterfaces@20 @ 0x6997DA70 (__imp_load__DevObjEnumDeviceInterfaces@20.c)
 *     __imp_load__DevObjGetDeviceInterfaceDetail@24 @ 0x6997DA7A (__imp_load__DevObjGetDeviceInterfaceDetail@24.c)
 *     __imp_load__DevObjDestroyDeviceInfoList@4 @ 0x6997DA84 (__imp_load__DevObjDestroyDeviceInfoList@4.c)
 *     __imp_load__DevObjEnumDeviceInfo@12 @ 0x6997DA8E (__imp_load__DevObjEnumDeviceInfo@12.c)
 *     __imp_load__DevObjOpenDeviceInterface@16 @ 0x6997DAEF (__imp_load__DevObjOpenDeviceInterface@16.c)
 *     __imp_load__DevObjOpenDeviceInfo@20 @ 0x69981267 (__imp_load__DevObjOpenDeviceInfo@20.c)
 *     __imp_load__DevObjGetDeviceProperty@32 @ 0x69981271 (__imp_load__DevObjGetDeviceProperty@32.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_devobj_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_DEVOBJ_dll, a1);
  return Helper2(a3, a2);
}
