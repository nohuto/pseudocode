/*
 * XREFs of ?IsWinKey@CSoftLandingExperienceManager@@CG_NI@Z @ 0x1024900E
 * Callers:
 *     ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AAE_NI@Z @ 0x10248F66 (-IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AAE_NI@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CSoftLandingExperienceManager::IsWinKey(void *this)
{
  return this == (void *)91 || this == (void *)92;
}
