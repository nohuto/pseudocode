/*
 * XREFs of sub_18020699C @ 0x18020699C
 * Callers:
 *     sub_180162D99 @ 0x180162D99 (sub_180162D99.c)
 *     sub_1801648CA @ 0x1801648CA (sub_1801648CA.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_49 @ 0x18021E9E0 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_49.c)
 *     sub_1805769A1 @ 0x1805769A1 (sub_1805769A1.c)
 * Callees:
 *     sub_1802097F4 @ 0x1802097F4 (sub_1802097F4.c)
 */

__int64 __fastcall sub_18020699C(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return sub_1802097F4(a1);
  return result;
}
