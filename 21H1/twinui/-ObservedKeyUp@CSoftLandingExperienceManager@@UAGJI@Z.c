/*
 * XREFs of ?ObservedKeyUp@CSoftLandingExperienceManager@@UAGJI@Z @ 0x10249590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AAE_NI@Z @ 0x10248F66 (-IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AAE_NI@Z.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AAEJXZ @ 0x10249851 (-OnRawInput@CSoftLandingExperienceManager@@AAEJXZ.c)
 */

void *__stdcall CSoftLandingExperienceManager::ObservedKeyUp(CSoftLandingExperienceManager *this, unsigned int a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( CSoftLandingExperienceManager::IsKeyStrokeConsideredForLightDismiss(
         (CSoftLandingExperienceManager *)((char *)this - 20),
         a2)
    && (v2 = (void *)CSoftLandingExperienceManager::OnRawInput((CSoftLandingExperienceManager *)((char *)this - 20)),
        v3 = v2,
        (int)v2 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      717,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v2,
      v5,
      v6,
      v7);
    return v3;
  }
  else
  {
    *((_DWORD *)this + 68) = a2;
    return 0;
  }
}
