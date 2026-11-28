/*
 * XREFs of sub_1803B1D0C @ 0x1803B1D0C
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_76 @ 0x1803B61DA (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_76.c)
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     sub_1803B666C @ 0x1803B666C (sub_1803B666C.c)
 */

void __fastcall sub_1803B1D0C(_QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
  {
    if ( *(_QWORD *)(*a1 + 8 * i) )
      sub_1803B666C();
  }
  sub_180038654((__int64)a1);
  sub_180038654((__int64)a1);
}
