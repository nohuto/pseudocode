/*
 * XREFs of ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B
 * Callers:
 *     ?ShiftIcons@DesktopData@@AAEJPAUIconGridItem@@I_N@Z @ 0x69938716 (-ShiftIcons@DesktopData@@AAEJPAUIconGridItem@@I_N@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 *     ?WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6994F829 (-WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8 (-CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AAEJXZ @ 0x69950BED (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AAEJXZ.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z @ 0x69D0D1A6 (-LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall DesktopData::IsLinked(DesktopData *this)
{
  return *((_DWORD *)this + 13) && *((DesktopData **)this + 13) != this;
}
