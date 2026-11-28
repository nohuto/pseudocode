/*
 * XREFs of sub_180086C04 @ 0x180086C04
 * Callers:
 *     sub_18008696C @ 0x18008696C (sub_18008696C.c)
 *     sub_1801637EA @ 0x1801637EA (sub_1801637EA.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_47 @ 0x180412B43 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180412B43.c)
 *     sub_18041379E @ 0x18041379E (sub_18041379E.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 *     sub_180414D05 @ 0x180414D05 (sub_180414D05.c)
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180086C04(_QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  sub_180038654((__int64)a1);
  sub_180038654((__int64)a1);
}
