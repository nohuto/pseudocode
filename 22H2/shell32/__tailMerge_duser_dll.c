/*
 * XREFs of __tailMerge_duser_dll @ 0x18011ABCC
 * Callers:
 *     __imp_load_CreateAction @ 0x18011ABC0 (__imp_load_CreateAction.c)
 *     __imp_load_DeleteHandle @ 0x18011AC4B (__imp_load_DeleteHandle.c)
 *     __imp_load_GetGadgetAnimation @ 0x18011AC5D (__imp_load_GetGadgetAnimation.c)
 *     __imp_load_InvalidateGadget @ 0x18011AC6F (__imp_load_InvalidateGadget.c)
 *     __imp_load_SetGadgetStyle @ 0x18011AC81 (__imp_load_SetGadgetStyle.c)
 *     __imp_load_AttachWndProcW @ 0x18011AC93 (__imp_load_AttachWndProcW.c)
 *     __imp_load_GetGadgetRect @ 0x18011ACA5 (__imp_load_GetGadgetRect.c)
 *     __imp_load_ForwardGadgetMessage @ 0x18011ACB7 (__imp_load_ForwardGadgetMessage.c)
 *     __imp_load_InitGadgets @ 0x18011ACC9 (__imp_load_InitGadgets.c)
 *     __imp_load_DUserPostEvent @ 0x18011ACDB (__imp_load_DUserPostEvent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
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
