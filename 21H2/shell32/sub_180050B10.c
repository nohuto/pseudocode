/*
 * XREFs of sub_180050B10 @ 0x180050B10
 * Callers:
 *     sub_180165020 @ 0x180165020 (sub_180165020.c)
 *     sub_18037C55A @ 0x18037C55A (sub_18037C55A.c)
 *     sub_1804029D8 @ 0x1804029D8 (sub_1804029D8.c)
 *     ?dtor$27@?0??_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z@4HA @ 0x18040340E (-dtor$27@-0--_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z@4HA.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_333 @ 0x18040450E (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18040450E.c)
 *     sub_180404C22 @ 0x180404C22 (sub_180404C22.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_128 @ 0x180406269 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_128.c)
 *     sub_180406442 @ 0x180406442 (sub_180406442.c)
 *     sub_180406DCF @ 0x180406DCF (sub_180406DCF.c)
 *     sub_1804072F5 @ 0x1804072F5 (sub_1804072F5.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_336 @ 0x18040779A (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_18040779A.c)
 *     sub_180407B16 @ 0x180407B16 (sub_180407B16.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180050B10(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
