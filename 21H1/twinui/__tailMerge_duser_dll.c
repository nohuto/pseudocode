/*
 * XREFs of __tailMerge_duser_dll @ 0x10129A2C
 * Callers:
 *     __imp_load__DeleteHandle@4 @ 0x10129A22 (__imp_load__DeleteHandle@4.c)
 *     __imp_load__CreateAction@4 @ 0x10129A3D (__imp_load__CreateAction@4.c)
 *     __imp_load__GetGadgetRect@12 @ 0x10129A47 (__imp_load__GetGadgetRect@12.c)
 *     __imp_load__SetGadgetStyle@12 @ 0x10129A51 (__imp_load__SetGadgetStyle@12.c)
 *     __imp_load__FindGadgetFromPoint@20 @ 0x10129A5B (__imp_load__FindGadgetFromPoint@20.c)
 *     __imp_load__AddLayeredRef@4 @ 0x10129A65 (__imp_load__AddLayeredRef@4.c)
 *     __imp_load__SetGadgetFlags@12 @ 0x10129A6F (__imp_load__SetGadgetFlags@12.c)
 *     __imp_load__ReleaseLayeredRef@4 @ 0x10129A79 (__imp_load__ReleaseLayeredRef@4.c)
 *     __imp_load__PeekMessageExW@20 @ 0x10129A83 (__imp_load__PeekMessageExW@20.c)
 *     __imp_load__WaitMessageEx@0 @ 0x10129A8D (__imp_load__WaitMessageEx@0.c)
 *     __imp_load__InvalidateGadget@4 @ 0x10129A97 (__imp_load__InvalidateGadget@4.c)
 *     __imp_load__InvalidateLayeredDescendants@4 @ 0x10129AA1 (__imp_load__InvalidateLayeredDescendants@4.c)
 *     __imp_load__ChangeCurrentAnimationScenario@8 @ 0x10129AAB (__imp_load__ChangeCurrentAnimationScenario@8.c)
 *     __imp_load__InitGadgets@4 @ 0x10129AB5 (__imp_load__InitGadgets@4.c)
 *     __imp_load__DUserPostEvent@8 @ 0x10129ABF (__imp_load__DUserPostEvent@8.c)
 *     __imp_load__DUserSendEvent@8 @ 0x10129AC9 (__imp_load__DUserSendEvent@8.c)
 *     __imp_load__SetTransitionVisualProperties@12 @ 0x10129AD3 (__imp_load__SetTransitionVisualProperties@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_duser_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_DUser_dll, a1);
  return Helper2(a3, a2);
}
