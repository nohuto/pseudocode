/*
 * XREFs of ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180059EE0
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180058718 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180059CAC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180059F10 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800CC654 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 */

__int64 __fastcall DesktopData::ShiftIcons(DesktopData *this, struct IconGridItem *a2)
{
  if ( DesktopData::IsLinked(this) )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
      0LL,
      0LL);
  return 0LL;
}
