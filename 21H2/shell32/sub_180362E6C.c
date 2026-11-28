/*
 * XREFs of sub_180362E6C @ 0x180362E6C
 * Callers:
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_103 @ 0x1803667DE (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_103.c)
 * Callees:
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180362E6C(_QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    sub_1800664A4(*(void **)(*a1 + 8 * i));
  sub_18001CDF8((__int64)a1);
  sub_18001CDF8((__int64)a1);
}
