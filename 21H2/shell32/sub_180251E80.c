/*
 * XREFs of sub_180251E80 @ 0x180251E80
 * Callers:
 *     sub_180164291 @ 0x180164291 (sub_180164291.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_130 @ 0x1802540A4 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_1802540A4.c)
 * Callees:
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180251E80(__int64 a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)a1 + 8 * i));
    *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)a1);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  sub_18001CDF8(a1);
}
