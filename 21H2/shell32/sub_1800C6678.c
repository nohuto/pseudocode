/*
 * XREFs of sub_1800C6678 @ 0x1800C6678
 * Callers:
 *     sub_1800C64C0 @ 0x1800C64C0 (sub_1800C64C0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_60 @ 0x18016465B (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18016465B.c)
 *     sub_1804BAD90 @ 0x1804BAD90 (sub_1804BAD90.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_186 @ 0x1804BAFF0 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_186.c)
 *     sub_1804BB7F0 @ 0x1804BB7F0 (sub_1804BB7F0.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_470 @ 0x1804BB8E4 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804BB8E4.c)
 *     sub_1804BBAF0 @ 0x1804BBAF0 (sub_1804BBAF0.c)
 *     sub_1804BBFD8 @ 0x1804BBFD8 (sub_1804BBFD8.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_471 @ 0x1804BC0BC (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804BC0BC.c)
 *     sub_1804BD078 @ 0x1804BD078 (sub_1804BD078.c)
 *     sub_1804BD10D @ 0x1804BD10D (sub_1804BD10D.c)
 * Callees:
 *     sub_1800C68E0 @ 0x1800C68E0 (sub_1800C68E0.c)
 *     sub_1800C6950 @ 0x1800C6950 (sub_1800C6950.c)
 */

__int64 __fastcall sub_1800C6678(_QWORD *a1)
{
  __int64 result; // rax
  void *v3; // rcx

  *a1 = &off_1805C1098;
  result = sub_1800C6950();
  v3 = (void *)a1[2];
  a1[2] = 0LL;
  if ( v3 )
    return sub_1800C68E0(v3);
  return result;
}
