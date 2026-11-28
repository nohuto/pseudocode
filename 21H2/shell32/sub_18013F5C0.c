/*
 * XREFs of sub_18013F5C0 @ 0x18013F5C0
 * Callers:
 *     sub_180143516 @ 0x180143516 (sub_180143516.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_5 @ 0x1801440CE (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1801440CE.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

void __fastcall sub_18013F5C0(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    sub_180120238(v1, 0x48uLL);
}
