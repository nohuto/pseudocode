/*
 * XREFs of ?IsExplorerSharedPCMode@@YG_NXZ @ 0x698AFE57
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AAEJXZ @ 0x698AFDB4 (-_AppendHomeRoot@CProperTreeHost@@AAEJXZ.c)
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?IsExplorerHubMode@@YG_NXZ @ 0x698AFE82 (-IsExplorerHubMode@@YG_NXZ.c)
 *     ?GetSharedModeType@@YG?AW4SharedModeType@@XZ @ 0x698AFEBC (-GetSharedModeType@@YG-AW4SharedModeType@@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699997F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QAEX_NW4Report.c)
 */

char __thiscall IsExplorerSharedPCMode(void *this)
{
  char v1; // bl

  v1 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsage(1, this, this);
  if ( GetSharedModeType() != 1 )
    return IsExplorerHubMode();
  return v1;
}
