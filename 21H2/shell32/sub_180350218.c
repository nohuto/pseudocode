/*
 * XREFs of sub_180350218 @ 0x180350218
 * Callers:
 *     sub_1803536CD @ 0x1803536CD (sub_1803536CD.c)
 *     sub_180354E32 @ 0x180354E32 (sub_180354E32.c)
 *     sub_18035745C @ 0x18035745C (sub_18035745C.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_266 @ 0x1803579E4 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1803579E4.c)
 *     sub_180357EA1 @ 0x180357EA1 (sub_180357EA1.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180350218(__int64 a1)
{
  return SendMessageW(*(HWND *)a1, 0xB9u, *(unsigned int *)(a1 + 8), 0LL);
}
