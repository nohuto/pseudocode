/*
 * XREFs of ??4cancellation_token_source@pplx@@QAEAAV01@$$QAV01@@Z @ 0x10138810
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 */

pplx::details::_RefCounterBase **__thiscall pplx::cancellation_token_source::operator=(
        pplx::details::_RefCounterBase **this,
        pplx::details::_RefCounterBase **a2)
{
  pplx::details::_RefCounterBase *v3; // ecx

  if ( this != a2 )
  {
    v3 = *this;
    if ( *this )
      pplx::details::_RefCounterBase::_Release(v3);
    *this = 0;
    *this = *a2;
    *a2 = 0;
  }
  return this;
}
