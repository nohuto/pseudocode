/*
 * XREFs of ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180059F10
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18001A9A0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180058158 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180058718 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180058C9C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x180058E0C (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180059270 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180059EE0 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18005A544 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x1800D27E0 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1805A5EEC (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall DesktopData::IsLinked(DesktopData **this)
{
  char result; // al

  result = 0;
  if ( this[12] )
  {
    if ( this[12] != (DesktopData *)this )
      return 1;
  }
  return result;
}
