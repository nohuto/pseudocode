/*
 * XREFs of __tailMerge_ninput_dll @ 0x10129B74
 * Callers:
 *     __imp_load__StopInteractionContext@4 @ 0x10129B6A (__imp_load__StopInteractionContext@4.c)
 *     __imp_load__DestroyInteractionContext@4 @ 0x10129B85 (__imp_load__DestroyInteractionContext@4.c)
 *     __imp_load__RemovePointerInteractionContext@8 @ 0x10129B8F (__imp_load__RemovePointerInteractionContext@8.c)
 *     __imp_load__AddPointerInteractionContext@8 @ 0x10129B99 (__imp_load__AddPointerInteractionContext@8.c)
 *     __imp_load__CreateInteractionContext@4 @ 0x10129BA3 (__imp_load__CreateInteractionContext@4.c)
 *     __imp_load__RegisterOutputCallbackInteractionContext@12 @ 0x10129BAD (__imp_load__RegisterOutputCallbackInteractionContext@12.c)
 *     __imp_load__SetInteractionConfigurationInteractionContext@12 @ 0x10129BB7 (__imp_load__SetInteractionConfigurationInteractionContext@12.c)
 *     __imp_load__SetPropertyInteractionContext@12 @ 0x10129BC1 (__imp_load__SetPropertyInteractionContext@12.c)
 *     __imp_load__SetCrossSlideParametersInteractionContext@12 @ 0x10129BCB (__imp_load__SetCrossSlideParametersInteractionContext@12.c)
 *     __imp_load__ProcessPointerFramesInteractionContext@16 @ 0x10129BD5 (__imp_load__ProcessPointerFramesInteractionContext@16.c)
 *     __imp_load__ResetInteractionContext@4 @ 0x10129BDF (__imp_load__ResetInteractionContext@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_ninput_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_NInput_dll, a1);
  return Helper2(a3, a2);
}
