/*
 * XREFs of ??1_Concurrent_queue_base_v4@details@Concurrency@@MEAA@XZ @ 0x1804C3E84
 * Callers:
 *     ?dtor$1@?0??do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_N@Z@4HA_3 @ 0x180449FC1 (-dtor$1@-0--do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std_ea_180449FC1.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_Concurrent_queue_base_v4::~_Concurrent_queue_base_v4(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)off_1805CEC50;
  sub_180243D50(this[1]);
}
