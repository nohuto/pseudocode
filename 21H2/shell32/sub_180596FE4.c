/*
 * XREFs of sub_180596FE4 @ 0x180596FE4
 * Callers:
 *     sub_1802C2B60 @ 0x1802C2B60 (sub_1802C2B60.c)
 *     unknown_libname_299 @ 0x1802C2E6D (unknown_libname_299.c)
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 *     ?dtor$1@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z@4HA @ 0x180418E6A (-dtor$1@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB.c)
 *     sub_18041C540 @ 0x18041C540 (sub_18041C540.c)
 *     sub_18041C663 @ 0x18041C663 (sub_18041C663.c)
 *     sub_1804C1A44 @ 0x1804C1A44 (sub_1804C1A44.c)
 *     sub_1804C1C5E @ 0x1804C1C5E (sub_1804C1C5E.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

__int64 __fastcall sub_180596FE4(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 192));
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  sub_180035558((__int64 *)(a1 + 168));
  sub_180034C18((__int64 *)(a1 + 176));
  return sub_180034C40((__int64 *)(a1 + 184));
}
