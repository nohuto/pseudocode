/*
 * XREFs of __tailMerge_ninput_dll @ 0x1800BEB5E
 * Callers:
 *     __imp_load_StopInteractionContext @ 0x1800BEB52 (__imp_load_StopInteractionContext.c)
 *     __imp_load_DestroyInteractionContext @ 0x1800BEBDD (__imp_load_DestroyInteractionContext.c)
 *     __imp_load_RemovePointerInteractionContext @ 0x1800BEBEF (__imp_load_RemovePointerInteractionContext.c)
 *     __imp_load_AddPointerInteractionContext @ 0x1800BEC01 (__imp_load_AddPointerInteractionContext.c)
 *     __imp_load_CreateInteractionContext @ 0x1800BEC13 (__imp_load_CreateInteractionContext.c)
 *     __imp_load_RegisterOutputCallbackInteractionContext @ 0x1800BEC25 (__imp_load_RegisterOutputCallbackInteractionContext.c)
 *     __imp_load_SetInteractionConfigurationInteractionContext @ 0x1800BEC37 (__imp_load_SetInteractionConfigurationInteractionContext.c)
 *     __imp_load_SetPropertyInteractionContext @ 0x1800BEC49 (__imp_load_SetPropertyInteractionContext.c)
 *     __imp_load_SetCrossSlideParametersInteractionContext @ 0x1800BEC5B (__imp_load_SetCrossSlideParametersInteractionContext.c)
 *     __imp_load_ProcessPointerFramesInteractionContext @ 0x1800BEC6D (__imp_load_ProcessPointerFramesInteractionContext.c)
 *     __imp_load_ResetInteractionContext @ 0x1800BEC7F (__imp_load_ResetInteractionContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800888B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ninput_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_NInput_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
