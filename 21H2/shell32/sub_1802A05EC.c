/*
 * XREFs of sub_1802A05EC @ 0x1802A05EC
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_19 @ 0x180163F53 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_19.c)
 * Callees:
 *     sub_18023B2A0 @ 0x18023B2A0 (sub_18023B2A0.c)
 */

void __fastcall sub_1802A05EC(_BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    sub_18023B2A0((void **)(*(_QWORD *)a1 + 192LL), 0LL);
  }
}
