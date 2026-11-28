/*
 * XREFs of ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x18020D57C
 * Callers:
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x180217469 (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$5 @ 0x18023B4E2 (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$5.c)
 * Callees:
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x18021AB2C (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(
        void **a1)
{
  std::list<pplx::details::_CancellationTokenRegistration *>::clear();
  operator delete(*a1);
}
