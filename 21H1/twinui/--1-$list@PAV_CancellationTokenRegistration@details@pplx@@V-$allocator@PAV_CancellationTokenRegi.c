/*
 * XREFs of ??1?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAE@XZ @ 0x10138477
 * Callers:
 *     ??1_CancellationTokenState@details@pplx@@UAE@XZ @ 0x1013852D (--1_CancellationTokenState@details@pplx@@UAE@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ @ 0x1013A6A6 (-_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ.c)
 *     ??0?$unordered_map@KUEventRegistrationToken@@U?$hash@K@std@@U?$equal_to@K@3@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@@std@@QAE@XZ @ 0x102673C4 (--0-$unordered_map@KUEventRegistrationToken@@U-$hash@K@std@@U-$equal_to@K@3@V-$allocator@U-$pair.c)
 * Callees:
 *     ?clear@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QAEXXZ @ 0x1013BFDC (-clear@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@@@st.c)
 */

void __thiscall std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(
        void **this)
{
  std::list<KnownGameList::GMRelatedProcess>::clear();
  operator delete(*this);
}
