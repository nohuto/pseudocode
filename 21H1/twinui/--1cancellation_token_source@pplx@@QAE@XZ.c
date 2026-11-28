/*
 * XREFs of ??1cancellation_token_source@pplx@@QAE@XZ @ 0x10138703
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QAE@XZ @ 0x101174C7 (--0CPenWorkspaceExperienceManager@@QAE@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 */

void __thiscall pplx::cancellation_token_source::~cancellation_token_source(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v1; // ecx

  v1 = *this;
  if ( v1 )
    pplx::details::_RefCounterBase::_Release(v1);
}
