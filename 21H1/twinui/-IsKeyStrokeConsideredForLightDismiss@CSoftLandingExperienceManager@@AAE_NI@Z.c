/*
 * XREFs of ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AAE_NI@Z @ 0x10248F66
 * Callers:
 *     ?ObservedKeyUp@CSoftLandingExperienceManager@@UAGJI@Z @ 0x10249590 (-ObservedKeyUp@CSoftLandingExperienceManager@@UAGJI@Z.c)
 * Callees:
 *     ?IsWinKey@CSoftLandingExperienceManager@@CG_NI@Z @ 0x1024900E (-IsWinKey@CSoftLandingExperienceManager@@CG_NI@Z.c)
 */

char __thiscall CSoftLandingExperienceManager::IsKeyStrokeConsideredForLightDismiss(
        CSoftLandingExperienceManager *this,
        unsigned int a2)
{
  unsigned int v2; // edx
  char v4; // bl
  int v5; // eax
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+0h] [ebp-8h]
  unsigned int v10; // [esp+0h] [ebp-8h]

  v2 = a2;
  v4 = 1;
  v5 = *((_DWORD *)this + 74);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        if ( a2 == 13 || a2 == 27 || a2 == 32 || a2 == 46 )
        {
          *((_DWORD *)this + 74) = 0;
          goto LABEL_19;
        }
LABEL_18:
        v4 = 0;
      }
    }
    else if ( CSoftLandingExperienceManager::IsWinKey(v8) && *((_DWORD *)this + 73) == 74
           || v2 == 74 && CSoftLandingExperienceManager::IsWinKey(v9) )
    {
      *((_DWORD *)this + 74) = 2;
      goto LABEL_18;
    }
  }
  else if ( CSoftLandingExperienceManager::IsWinKey(v8) && (v2 == 74 || CSoftLandingExperienceManager::IsWinKey(v10)) )
  {
    *((_DWORD *)this + 74) = 1;
    goto LABEL_18;
  }
LABEL_19:
  *((_DWORD *)this + 73) = v2;
  return v4;
}
