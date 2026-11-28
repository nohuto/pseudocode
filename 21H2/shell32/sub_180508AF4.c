/*
 * XREFs of sub_180508AF4 @ 0x180508AF4
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_125 @ 0x180509EB8 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_125.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180508AF4(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return ExitWindowsEx(4u, 0);
  }
  return result;
}
