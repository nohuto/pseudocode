/*
 * XREFs of ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016E944
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$6 @ 0x1802C2A76 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$6.c)
 * Callees:
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18010C7D0 (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18010CB34 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18010CC9C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::~TimedCancellationTokenSource(
        struct Concurrency::details::_CancellationTokenRegistration **this)
{
  Concurrency::details::_CancellationTokenState *v2; // rcx

  v2 = *this;
  if ( v2 )
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(v2, this[2]);
  Concurrency::cancellation_token::_Clear(this + 2);
  Concurrency::cancellation_token_source::~cancellation_token_source(this + 1);
  Concurrency::cancellation_token::_Clear(this);
}
