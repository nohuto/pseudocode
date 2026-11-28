/*
 * XREFs of ?IsProgIdFeaturedApp@@YG_NPBG@Z @ 0x69AB896F
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z @ 0x69AB78D6 (-AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999206E (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil.c)
 *     ?IsFeaturedAppDisabledForCategory@@YG_NPBG@Z @ 0x69AB8850 (-IsFeaturedAppDisabledForCategory@@YG_NPBG@Z.c)
 *     ?IsProgIdInList@@YG_NPBG0@Z @ 0x69AB89BC (-IsProgIdInList@@YG_NPBG0@Z.c)
 */

bool __thiscall IsProgIdFeaturedApp(void *this)
{
  int v1; // esi
  unsigned int v2; // edi
  bool result; // al
  const unsigned __int16 *v4; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v5; // [esp+4h] [ebp-8h]

  v1 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::GetImpl'::`2'::impl,
    1u,
    0,
    (int)this);
  v2 = 0;
  while ( 1 )
  {
    result = IsProgIdInList(v4, v5);
    if ( result )
      break;
    v2 += 12;
    ++v1;
    if ( v2 >= 0x48 )
      return result;
  }
  return !IsFeaturedAppDisabledForCategory(off_6981F178[3 * v1]);
}
