/*
 * XREFs of __tailMerge_chartv_dll @ 0x69980E88
 * Callers:
 *     __imp_load_?CvCreateDataSource@@YGJKGKPAK@Z @ 0x69980E7E (__imp_load_-CvCreateDataSource@@YGJKGKPAK@Z.c)
 *     __imp_load_?CvCloseDataSource@@YGJK@Z @ 0x69980E99 (__imp_load_-CvCloseDataSource@@YGJK@Z.c)
 *     __imp_load_?CvSetData@@YGJKKPAUtagVARIANT@@@Z @ 0x69980EA3 (__imp_load_-CvSetData@@YGJKKPAUtagVARIANT@@@Z.c)
 *     __imp_load_?CvGetData@@YGJKKPAUtagVARIANT@@@Z @ 0x69980EAD (__imp_load_-CvGetData@@YGJKKPAUtagVARIANT@@@Z.c)
 *     __imp_load_?CvInitialize@@YGJXZ @ 0x69980EB7 (__imp_load_-CvInitialize@@YGJXZ.c)
 *     __imp_load_?CvUninitialize@@YGJXZ @ 0x69980EC1 (__imp_load_-CvUninitialize@@YGJXZ.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_chartv_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_CHARTV_dll, a1);
  return Helper2(a3, a2);
}
