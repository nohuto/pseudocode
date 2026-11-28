/*
 * XREFs of ??0cancellation_token_source@pplx@@QAE@XZ @ 0x10137E3F
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QAE@XZ @ 0x101174C7 (--0CPenWorkspaceExperienceManager@@QAE@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0_CancellationTokenState@details@pplx@@QAE@XZ @ 0x10137D02 (--0_CancellationTokenState@details@pplx@@QAE@XZ.c)
 */

pplx::cancellation_token_source *__thiscall pplx::cancellation_token_source::cancellation_token_source(
        pplx::cancellation_token_source *this)
{
  pplx::details::_CancellationTokenState *v2; // ecx
  pplx::details::_CancellationTokenState *v3; // eax

  v2 = (pplx::details::_CancellationTokenState *)operator new(0x38u);
  v3 = 0;
  if ( v2 )
    v3 = pplx::details::_CancellationTokenState::_CancellationTokenState(v2);
  *(_DWORD *)this = v3;
  return this;
}
