/*
 * XREFs of ??0_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x180136F94
 * Callers:
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180136F60 (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Concurrency::details::_CancellationTokenState *__fastcall Concurrency::details::_CancellationTokenState::_CancellationTokenState(
        Concurrency::details::_CancellationTokenState *this)
{
  Concurrency::details::_CancellationTokenState *result; // rax

  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenState::`vftable';
  *((_DWORD *)this + 4) = 0;
  _Mtx_init_in_situ((Concurrency::details::_CancellationTokenState *)((char *)this + 24), 2);
  *((_QWORD *)this + 13) = 0LL;
  result = this;
  *((_QWORD *)this + 14) = 0LL;
  return result;
}
