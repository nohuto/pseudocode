/*
 * XREFs of sub_1800AAD7C @ 0x1800AAD7C
 * Callers:
 *     sub_180120160 @ 0x180120160 (sub_180120160.c)
 *     sub_1801201D0 @ 0x1801201D0 (sub_1801201D0.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_7 @ 0x18012817D (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18012817D.c)
 *     sub_18012961C @ 0x18012961C (sub_18012961C.c)
 *     sub_18012DD3C @ 0x18012DD3C (sub_18012DD3C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_18012E100 @ 0x18012E100 (sub_18012E100.c)
 *     sub_18012E4B8 @ 0x18012E4B8 (sub_18012E4B8.c)
 *     sub_18012EB24 @ 0x18012EB24 (sub_18012EB24.c)
 *     sub_180130018 @ 0x180130018 (sub_180130018.c)
 *     sub_180131410 @ 0x180131410 (sub_180131410.c)
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_1801324E0 @ 0x1801324E0 (sub_1801324E0.c)
 *     sub_180136B9C @ 0x180136B9C (sub_180136B9C.c)
 *     sub_180137330 @ 0x180137330 (sub_180137330.c)
 *     sub_1801378F4 @ 0x1801378F4 (sub_1801378F4.c)
 *     sub_180137A00 @ 0x180137A00 (sub_180137A00.c)
 *     sub_180140700 @ 0x180140700 (sub_180140700.c)
 *     sub_1801410F0 @ 0x1801410F0 (sub_1801410F0.c)
 *     sub_180141EC0 @ 0x180141EC0 (sub_180141EC0.c)
 *     sub_1801421C0 @ 0x1801421C0 (sub_1801421C0.c)
 *     sub_1801620CC @ 0x1801620CC (sub_1801620CC.c)
 *     sub_18016251E @ 0x18016251E (sub_18016251E.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_43 @ 0x180162960 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180162960.c)
 *     sub_1801629FC @ 0x1801629FC (sub_1801629FC.c)
 *     sub_18016335B @ 0x18016335B (sub_18016335B.c)
 *     sub_1802C2308 @ 0x1802C2308 (sub_1802C2308.c)
 *     sub_1802C5F60 @ 0x1802C5F60 (sub_1802C5F60.c)
 *     sub_1802C6130 @ 0x1802C6130 (sub_1802C6130.c)
 *     sub_18057F6B0 @ 0x18057F6B0 (sub_18057F6B0.c)
 *     sub_1805808E0 @ 0x1805808E0 (sub_1805808E0.c)
 *     sub_180580930 @ 0x180580930 (sub_180580930.c)
 *     sub_1805809D0 @ 0x1805809D0 (sub_1805809D0.c)
 *     sub_180580A20 @ 0x180580A20 (sub_180580A20.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_539 @ 0x1805A4951 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1805A4951.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800AAD7C(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
