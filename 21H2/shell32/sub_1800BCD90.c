/*
 * XREFs of sub_1800BCD90 @ 0x1800BCD90
 * Callers:
 *     sub_180006220 @ 0x180006220 (sub_180006220.c)
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_1801643A6 @ 0x1801643A6 (sub_1801643A6.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_24 @ 0x1801646C7 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1801646C7.c)
 *     sub_180210A20 @ 0x180210A20 (sub_180210A20.c)
 *     ?dtor$0@?0??do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z@4HA @ 0x180210C2E (-dtor$0@-0--do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@_ea_180210C2E.c)
 *     sub_180211F00 @ 0x180211F00 (sub_180211F00.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_103 @ 0x180211FB7 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180211FB7.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     unknown_libname_211 @ 0x180221F9E (unknown_libname_211.c)
 *     sub_18028496C @ 0x18028496C (sub_18028496C.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_62 @ 0x180284BE2 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_62.c)
 *     sub_180452674 @ 0x180452674 (sub_180452674.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_381 @ 0x1804527C5 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1804527C5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BCD90(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)a1;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, 0LL);
  }
  else
  {
    SetCursor(*(HCURSOR *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return sub_180018090((__int64 *)a1);
}
