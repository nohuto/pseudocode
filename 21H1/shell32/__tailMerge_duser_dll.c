/*
 * XREFs of __tailMerge_duser_dll @ 0x6997F04A
 * Callers:
 *     __imp_load__CreateAction@4 @ 0x6997F040 (__imp_load__CreateAction@4.c)
 *     __imp_load__DeleteHandle@4 @ 0x6997F05B (__imp_load__DeleteHandle@4.c)
 *     __imp_load__GetGadgetAnimation@16 @ 0x6997F065 (__imp_load__GetGadgetAnimation@16.c)
 *     __imp_load__InvalidateGadget@4 @ 0x6997F06F (__imp_load__InvalidateGadget@4.c)
 *     __imp_load__SetGadgetStyle@12 @ 0x6997F079 (__imp_load__SetGadgetStyle@12.c)
 *     __imp_load__AttachWndProcW@12 @ 0x6997F083 (__imp_load__AttachWndProcW@12.c)
 *     __imp_load__GetGadgetRect@12 @ 0x6997F08D (__imp_load__GetGadgetRect@12.c)
 *     __imp_load__ForwardGadgetMessage@20 @ 0x6997F097 (__imp_load__ForwardGadgetMessage@20.c)
 *     __imp_load__InitGadgets@4 @ 0x6997F0A1 (__imp_load__InitGadgets@4.c)
 *     __imp_load__DUserPostEvent@8 @ 0x6997F0AB (__imp_load__DUserPostEvent@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_duser_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_DUser_dll, a1);
  return Helper2(a3, a2);
}
