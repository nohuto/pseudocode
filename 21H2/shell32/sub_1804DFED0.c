/*
 * XREFs of sub_1804DFED0 @ 0x1804DFED0
 * Callers:
 *     sub_1801624D6 @ 0x1801624D6 (sub_1801624D6.c)
 *     sub_180162720 @ 0x180162720 (sub_180162720.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_21 @ 0x180164010 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180164010.c)
 *     sub_1804E013C @ 0x1804E013C (sub_1804E013C.c)
 * Callees:
 *     sub_18003BAC4 @ 0x18003BAC4 (sub_18003BAC4.c)
 */

LPVOID __fastcall sub_1804DFED0(void **a1)
{
  LPVOID result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18003BAC4(result);
  return result;
}
