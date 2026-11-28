/*
 * XREFs of sub_180379D24 @ 0x180379D24
 * Callers:
 *     sub_18037B9AC @ 0x18037B9AC (sub_18037B9AC.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_10 @ 0x18037BD64 (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_18037BD64.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_180379C28 @ 0x180379C28 (sub_180379C28.c)
 *     sub_18037A738 @ 0x18037A738 (sub_18037A738.c)
 *     sub_18037C668 @ 0x18037C668 (sub_18037C668.c)
 */

void __fastcall sub_180379D24(__int64 a1)
{
  *(_QWORD *)a1 = off_1805E18F8;
  sub_18037A738();
  sub_18037C668(a1 + 304);
  sub_180379C28((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
}
