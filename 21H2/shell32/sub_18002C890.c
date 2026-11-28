/*
 * XREFs of sub_18002C890 @ 0x18002C890
 * Callers:
 *     sub_18002C810 @ 0x18002C810 (sub_18002C810.c)
 *     sub_18003D430 @ 0x18003D430 (sub_18003D430.c)
 *     sub_1801627FA @ 0x1801627FA (sub_1801627FA.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_59 @ 0x1801642CE (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801642CE.c)
 *     sub_180496350 @ 0x180496350 (sub_180496350.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_439 @ 0x1804963E5 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804963E5.c)
 *     sub_180496400 @ 0x180496400 (sub_180496400.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_440 @ 0x180496495 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180496495.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     ?dtor$4@?0??_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z@4HA_2 @ 0x180497F94 (-dtor$4@-0--_Putmfld@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@st_ea_180497F94.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 *     sub_1804989F0 @ 0x1804989F0 (sub_1804989F0.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 *     sub_1804993FC @ 0x1804993FC (sub_1804993FC.c)
 *     sub_180499F00 @ 0x180499F00 (sub_180499F00.c)
 *     sub_18049A110 @ 0x18049A110 (sub_18049A110.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 */

__int64 __fastcall sub_18002C890(LPVOID *a1)
{
  __int64 result; // rax

  result = sub_180034C40(a1 + 1);
  if ( *a1 )
  {
    result = sub_180048D20(*a1);
    *a1 = 0LL;
  }
  return result;
}
