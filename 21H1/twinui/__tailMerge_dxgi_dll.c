/*
 * XREFs of __tailMerge_dxgi_dll @ 0x1012A252
 * Callers:
 *     __imp_load__CreateDXGIFactory1@8 @ 0x1012A248 (__imp_load__CreateDXGIFactory1@8.c)
 *     __imp_load__CreateDXGIFactory@8 @ 0x1012A263 (__imp_load__CreateDXGIFactory@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_dxgi_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_dxgi_dll, a1);
  return Helper2(a3, a2);
}
