/*
 * XREFs of ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CGJPBG0PAH@Z @ 0x1013F8CD
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 * Callees:
 *     ??$FeaturedAppInfo@AAPBGAAPBG@OpenWithTelemetry@@SGXAAPBG0@Z @ 0x1013ECFC (--$FeaturedAppInfo@AAPBGAAPBG@OpenWithTelemetry@@SGXAAPBG0@Z.c)
 *     ?IsProgIdWin32Edge@@YG_NPBG@Z @ 0x1013F968 (-IsProgIdWin32Edge@@YG_NPBG@Z.c)
 *     ?IsWin32EdgeAssociationRecommended@@YG_NPBG@Z @ 0x1013FA1F (-IsWin32EdgeAssociationRecommended@@YG_NPBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013FAC9 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@details@wil.c)
 */

int __userpurge CImmersiveOpenWithUI::GetFeaturedAppStringId@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5)
{
  int v5; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-14h]
  const WCHAR *v10; // [esp+Ch] [ebp-8h] BYREF
  const WCHAR *v11; // [esp+10h] [ebp-4h] BYREF

  v5 = 0;
  v11 = a2;
  v10 = a1;
  *(_DWORD *)a3 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::ReportUsage(1, 0, a2);
  if ( IsProgIdWin32Edge(v8) && !IsWin32EdgeAssociationRecommended(v9) )
    return -2147467259;
  while ( CompareStringOrdinal(a2, -1, (&lpString2)[2 * v5], -1, 1) != 2 )
  {
    if ( (unsigned int)++v5 >= 9 )
      return -2147467259;
  }
  *(_DWORD *)a3 = dword_100126DC[2 * v5];
  OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(&v10, &v11);
  return 0;
}
