/*
 * XREFs of ??_E_CancellationTokenState@details@pplx@@UAEPAXI@Z @ 0x10139610
 * Callers:
 *     <none>
 * Callees:
 *     ??1_CancellationTokenState@details@pplx@@UAE@XZ @ 0x1013852D (--1_CancellationTokenState@details@pplx@@UAE@XZ.c)
 */

pplx::details::_CancellationTokenState *__thiscall pplx::details::_CancellationTokenState::`vector deleting destructor'(
        pplx::details::_CancellationTokenState *this,
        char a2)
{
  pplx::details::_CancellationTokenState::~_CancellationTokenState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
