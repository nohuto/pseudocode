/*
 * XREFs of __tailMerge_d3d11_dll @ 0x10129C9B
 * Callers:
 *     __imp_load__D3D11CreateDevice@40 @ 0x10129C91 (__imp_load__D3D11CreateDevice@40.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_d3d11_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_d3d11_dll, a1);
  return Helper2(a3, a2);
}
