/*
 * XREFs of __tailMerge_duser_dll @ 0x1800BEA86
 * Callers:
 *     __imp_load_DeleteHandle @ 0x1800BEA7A (__imp_load_DeleteHandle.c)
 *     __imp_load_CreateAction @ 0x1800BEB05 (__imp_load_CreateAction.c)
 *     __imp_load_GetGadgetRect @ 0x1800BEB17 (__imp_load_GetGadgetRect.c)
 *     __imp_load_SetGadgetStyle @ 0x1800BEB29 (__imp_load_SetGadgetStyle.c)
 *     __imp_load_FindGadgetFromPoint @ 0x1800BEB3B (__imp_load_FindGadgetFromPoint.c)
 *     __imp_load_AddLayeredRef @ 0x1800BEB4D (__imp_load_AddLayeredRef.c)
 *     __imp_load_SetGadgetFlags @ 0x1800BEB5F (__imp_load_SetGadgetFlags.c)
 *     __imp_load_ReleaseLayeredRef @ 0x1800BEB71 (__imp_load_ReleaseLayeredRef.c)
 *     __imp_load_PeekMessageExW @ 0x1800BEB83 (__imp_load_PeekMessageExW.c)
 *     __imp_load_WaitMessageEx @ 0x1800BEB95 (__imp_load_WaitMessageEx.c)
 *     __imp_load_InvalidateGadget @ 0x1800BEBA7 (__imp_load_InvalidateGadget.c)
 *     __imp_load_InvalidateLayeredDescendants @ 0x1800BEBB9 (__imp_load_InvalidateLayeredDescendants.c)
 *     __imp_load_ChangeCurrentAnimationScenario @ 0x1800BEBCB (__imp_load_ChangeCurrentAnimationScenario.c)
 *     __imp_load_InitGadgets @ 0x1800BEBDD (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x1800BEBEF (__imp_load_DUserPostEvent.c)
 *     __imp_load_DUserSendEvent @ 0x1800BEC01 (__imp_load_DUserSendEvent.c)
 *     __imp_load_SetTransitionVisualProperties @ 0x1800BEC13 (__imp_load_SetTransitionVisualProperties.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088C60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_duser_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_DUser_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
