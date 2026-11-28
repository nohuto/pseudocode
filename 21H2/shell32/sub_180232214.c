/*
 * XREFs of sub_180232214 @ 0x180232214
 * Callers:
 *     sub_1800884C0 @ 0x1800884C0 (sub_1800884C0.c)
 *     sub_180125DB4 @ 0x180125DB4 (sub_180125DB4.c)
 *     unknown_libname_21 @ 0x180125E4C (unknown_libname_21.c)
 *     sub_18013FBA8 @ 0x18013FBA8 (sub_18013FBA8.c)
 *     sub_18013FDEF @ 0x18013FDEF (sub_18013FDEF.c)
 *     sub_18013FDFB @ 0x18013FDFB (sub_18013FDFB.c)
 *     sub_18013FE07 @ 0x18013FE07 (sub_18013FE07.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_15 @ 0x180163844 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_15.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_31 @ 0x1802924EB (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1802924EB.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180232214(void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
