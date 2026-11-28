/*
 * XREFs of sub_1800ADF68 @ 0x1800ADF68
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_180084B48 @ 0x180084B48 (sub_180084B48.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     unknown_libname_132 @ 0x180162B72 (unknown_libname_132.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_56 @ 0x1801636D5 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1801636D5.c)
 *     unknown_libname_156 @ 0x180163FC8 (unknown_libname_156.c)
 *     sub_1805A8608 @ 0x1805A8608 (sub_1805A8608.c)
 *     unknown_libname_664 @ 0x1805A877E (unknown_libname_664.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_211 @ 0x1805A878A (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_211.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800ADF68(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  char *v4; // rcx
  char *v5; // rbx
  void *v6; // rcx

  v2 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v2 )
    sub_180069DF0(v2);
  v3 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v3 )
    sub_180069DF0(v3);
  v4 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `eh vector destructor iterator'(v4, 8uLL, *((_QWORD *)v4 - 1), sub_1800AEBD0);
    sub_180114464(v5, 8LL * *(_QWORD *)v5 + 8);
  }
  v6 = *(void **)(a1 + 8);
  if ( v6 )
    CoTaskMemFree(v6);
  if ( *(_QWORD *)a1 )
    CoTaskMemFree(*(LPVOID *)a1);
}
