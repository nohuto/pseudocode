/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AAE?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x102505A0
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4FD (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4Repor.c)
 */

int *__thiscall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        _BYTE *this,
        int *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  int v11; // ecx
  int v12; // edi
  int v13; // ecx
  LANGID v14; // ax
  LANGID ThreadUILanguage; // ax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  if ( this[468] )
  {
    v12 = a10 - a5 - a6;
    v13 = (a9 - a7 - a4) / 2;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      1u,
      v11,
      v11);
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        ThreadUILanguage = GetThreadUILanguage();
        if ( IsBiDiLocale((void *)ThreadUILanguage) )
          v13 = a7 - 4;
        else
          v13 = a9 - a4 + 4;
        v12 = a8 - 4;
      }
      else if ( a3 == 2 )
      {
        v12 = a10 - a5 - a6;
        v13 = a9 - a4 - a6;
      }
      else
      {
        v14 = GetThreadUILanguage();
        if ( IsBiDiLocale((void *)v14) )
          v13 = a7 - 4;
        else
          v13 = a9 - a4 + 4;
        v12 = a10 - a5 + 4;
      }
    }
    else
    {
      v12 = a10 - a5 - a6;
      v13 = a7 + a6;
    }
  }
  *a2 = v13;
  a2[1] = v12;
  a2[2] = a4 + *a2;
  a2[3] = a5 + v12;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v13,
    v13);
  return a2;
}
