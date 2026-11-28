/*
 * XREFs of ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z @ 0x18010C520
 * Callers:
 *     <none>
 * Callees:
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x18010C9C4 (--1_CancellationTokenState@details@Concurrency@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Concurrency::details::_CancellationTokenState *__fastcall Concurrency::details::_CancellationTokenState::`vector deleting destructor'(
        Concurrency::details::_CancellationTokenState *this,
        char a2)
{
  Concurrency::details::_CancellationTokenState::~_CancellationTokenState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
