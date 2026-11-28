/*
 * XREFs of __tailMerge_ext_ms_win_gui_dui70_l1_1_0_dll @ 0x18011F296
 * Callers:
 *     __imp_load_DUI70_RichTextCreate @ 0x18011F28A (__imp_load_DUI70_RichTextCreate.c)
 *     __imp_load_DUI70_ElementSetAccessible @ 0x18011F315 (__imp_load_DUI70_ElementSetAccessible.c)
 *     __imp_load_DUI70_ElementSetAccRole @ 0x18011F327 (__imp_load_DUI70_ElementSetAccRole.c)
 *     __imp_load_DUI70_ElementSetID @ 0x18011F339 (__imp_load_DUI70_ElementSetID.c)
 *     __imp_load_DUI70_RichTextSetConstrainLayout @ 0x18011F34B (__imp_load_DUI70_RichTextSetConstrainLayout.c)
 *     __imp_load_DUI70_ElementSetContentAlign @ 0x18011F35D (__imp_load_DUI70_ElementSetContentAlign.c)
 *     __imp_load_DUI70_ElementSetContentString @ 0x18011F36F (__imp_load_DUI70_ElementSetContentString.c)
 *     __imp_load_DUI70_ElementDestroy @ 0x18011F381 (__imp_load_DUI70_ElementDestroy.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B6A00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_gui_dui70_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_gui_dui70_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
