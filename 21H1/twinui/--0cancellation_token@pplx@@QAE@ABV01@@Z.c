/*
 * XREFs of ??0cancellation_token@pplx@@QAE@ABV01@@Z @ 0x10137E1D
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

pplx::cancellation_token *__thiscall pplx::cancellation_token::cancellation_token(
        pplx::cancellation_token *this,
        const struct pplx::cancellation_token *a2)
{
  int v2; // esi

  v2 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4), 1u);
  *(_DWORD *)this = v2;
  return this;
}
