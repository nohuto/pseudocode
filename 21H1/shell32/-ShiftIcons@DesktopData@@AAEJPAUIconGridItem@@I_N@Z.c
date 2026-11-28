/*
 * XREFs of ?ShiftIcons@DesktopData@@AAEJPAUIconGridItem@@I_N@Z @ 0x69938716
 * Callers:
 *     ?GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z @ 0x6993706E (-GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8 (-CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B (-IsLinked@DesktopData@@QBE_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A7DCF (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 */

int __thiscall DesktopData::ShiftIcons(DesktopData *this, struct IconGridItem *a2, unsigned int a3, bool a4)
{
  int v4; // ecx

  if ( DesktopData::IsLinked(this) )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(0, 0, v4);
  return 0;
}
