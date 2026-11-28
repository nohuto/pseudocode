/*
 * XREFs of ?IsDefaultNavigationTarget@@YG_NPBG@Z @ 0x698DBCB2
 * Callers:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@ABEXPAUISyncRootManager@@PBG1_N@Z @ 0x698DBBB6 (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AB.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z @ 0x69D0AB5C (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z.c)
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YG?AW4NavigationTarget@@XZ @ 0x698DBCE7 (-GetFileExplorerDefaultNavigationTarget@@YG-AW4NavigationTarget@@XZ.c)
 */

char __thiscall IsDefaultNavigationTarget(const WCHAR *this)
{
  int FileExplorerDefaultNavigationTarget; // eax
  char v3; // bl
  const WCHAR *v4; // eax

  FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
  v3 = 1;
  if ( FileExplorerDefaultNavigationTarget == 2 )
  {
    v4 = L"::{679f85cb-0220-4080-b29b-5540cc05aab6}";
  }
  else
  {
    if ( FileExplorerDefaultNavigationTarget != 1 )
      return 0;
    v4 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  }
  if ( CompareStringOrdinal(this, -1, v4, -1, 1) != 2 )
    return 0;
  return v3;
}
