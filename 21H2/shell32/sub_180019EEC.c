/*
 * XREFs of sub_180019EEC @ 0x180019EEC
 * Callers:
 *     sub_180019E80 @ 0x180019E80 (sub_180019E80.c)
 *     ?dtor$0@?0???$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@@Z@4HA_36 @ 0x180162222 (-dtor$0@-0---$__acrt_get_current_directory@U__crt_win32_buffer_internal_dynamic_res_ea_180162222.c)
 *     sub_1801DD3BC @ 0x1801DD3BC (sub_1801DD3BC.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 */

__int64 __fastcall sub_180019EEC(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = a1[22];
  a1[22] = 0LL;
  if ( v2 )
    result = sub_18005EB70();
  v3 = a1[14];
  a1[14] = 0LL;
  if ( v3 )
    result = sub_18005EB70();
  v4 = a1[6];
  a1[6] = 0LL;
  if ( v4 )
    return sub_18005EB70();
  return result;
}
