/*
 * XREFs of sub_1802D3550 @ 0x1802D3550
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_109 @ 0x18047CD17 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_109.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802D3550(_QWORD *a1)
{
  *a1 = &off_1805CA5A0;
  return GdipDeleteBrush(a1[1]);
}
