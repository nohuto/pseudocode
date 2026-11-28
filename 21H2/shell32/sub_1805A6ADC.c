/*
 * XREFs of sub_1805A6ADC @ 0x1805A6ADC
 * Callers:
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_44 @ 0x180162BA8 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180162BA8.c)
 *     sub_1805A724C @ 0x1805A724C (sub_1805A724C.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

void __fastcall sub_1805A6ADC(__int64 *a1)
{
  __int64 v1; // rax
  void *v2; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    v2 = *(void **)(v1 + 72);
    *(_QWORD *)(v1 + 72) = 0LL;
    if ( v2 )
      sub_180069DF0(v2);
  }
}
