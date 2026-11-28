/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x1802103DC
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180216338 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180084A30 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180215548 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 */

int *__fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        __int64 a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6,
        int a7)
{
  int *v7; // rsi
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // eax
  __int64 v14; // rdx
  int v15; // edi
  LANGID ThreadUILanguage; // ax
  LANGID v17; // ax

  v7 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    a2);
  if ( *(_BYTE *)(a1 + 644) )
  {
    v14 = (unsigned int)((a6[2] - *a6 - a4) >> 31);
    v12 = a6[3] - a5 - a7;
    LODWORD(v14) = (a6[2] - *a6 - a4) % 2;
    v13 = (a6[2] - *a6 - a4) / 2;
  }
  else
  {
    LOBYTE(v11) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      v11);
    if ( a3 )
    {
      v15 = a3 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          v12 = a6[3] - a5 - a7;
          v13 = a6[2] - a4 - a7;
        }
        else
        {
          ThreadUILanguage = GetThreadUILanguage();
          if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
            v13 = *a6 - 4;
          else
            v13 = a6[2] - a4 + 4;
          v12 = a6[3] - a5 + 4;
        }
      }
      else
      {
        v17 = GetThreadUILanguage();
        if ( (unsigned int)IsBiDiLocale(v17) )
          v13 = *a6 - 4;
        else
          v13 = a6[2] - a4 + 4;
        v12 = a6[1] - 4;
      }
    }
    else
    {
      v12 = a6[3] - a5 - a7;
      v13 = a7 + *a6;
    }
  }
  *v7 = v13;
  v7[1] = v12;
  LOBYTE(v14) = 1;
  v7[2] = a4 + *v7;
  v7[3] = a5 + v12;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    v14);
  return v7;
}
