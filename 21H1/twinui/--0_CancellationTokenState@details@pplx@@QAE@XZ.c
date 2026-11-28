/*
 * XREFs of ??0_CancellationTokenState@details@pplx@@QAE@XZ @ 0x10137D02
 * Callers:
 *     ??0cancellation_token_source@pplx@@QAE@XZ @ 0x10137E3F (--0cancellation_token_source@pplx@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAE@XZ @ 0x10137BC6 (--0-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTokenRegi.c)
 *     ??0event_impl@details@pplx@@QAE@XZ @ 0x10140721 (--0event_impl@details@pplx@@QAE@XZ.c)
 */

pplx::details::_CancellationTokenState *__thiscall pplx::details::_CancellationTokenState::_CancellationTokenState(
        pplx::details::_CancellationTokenState *this)
{
  *(_DWORD *)this = &pplx::details::_RefCounterBase::`vftable';
  _InterlockedExchange((volatile __int32 *)this + 1, 1);
  *(_DWORD *)this = &pplx::details::_CancellationTokenState::`vftable';
  _InterlockedExchange((volatile __int32 *)this + 2, 0);
  pplx::details::event_impl::event_impl((pplx::details::_CancellationTokenState *)((char *)this + 12));
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 16), 0, 0);
  std::list<pplx::details::_CancellationTokenRegistration *>::list<pplx::details::_CancellationTokenRegistration *>((_DWORD *)this + 12);
  return this;
}
