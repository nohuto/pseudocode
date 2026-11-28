/*
 * XREFs of sub_180206A50 @ 0x180206A50
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_31 @ 0x18021BEA7 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_31.c)
 * Callees:
 *     sub_180207068 @ 0x180207068 (sub_180207068.c)
 */

__int64 __fastcall sub_180206A50(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return sub_180207068();
  }
  return result;
}
