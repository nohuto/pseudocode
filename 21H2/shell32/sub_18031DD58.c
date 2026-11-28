/*
 * XREFs of sub_18031DD58 @ 0x18031DD58
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_56 @ 0x18031E402 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_56.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

_BOOL8 __fastcall sub_18031DD58(LPVOID **a1)
{
  LPVOID *v2; // rcx
  _BOOL8 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = sub_1800C5110(v2);
    *a1 = 0LL;
  }
  return result;
}
