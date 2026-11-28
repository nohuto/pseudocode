/*
 * XREFs of ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z @ 0x6994CAE0 (-ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6994F829 (-WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z @ 0x6994FE58 (-GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z @ 0x69952F1C (-ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z @ 0x69D0CA42 (-CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z.c)
 *     ?DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z @ 0x69D0CB9B (-DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z @ 0x69D0CC6B (-GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z.c)
 *     ?IconDataAt@WorkspaceData@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x69D0CD9F (-IconDataAt@WorkspaceData@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?UnLink@DesktopData@@AAEJXZ @ 0x69D0D46C (-UnLink@DesktopData@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall SimpleList<IconGridItemWorker>::GetPtrAt(_DWORD *this, unsigned int a2, _DWORD *a3)
{
  unsigned int v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int savedregsa; // [esp+8h] [ebp+0h]

  if ( a2 >= this[1] )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x80070057,
      v4,
      v6,
      savedregs);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x80070057,
      v5,
      v7,
      savedregsa);
    return -2147024809;
  }
  else
  {
    *a3 = *(_DWORD *)(*this + 4 * a2);
    return 0;
  }
}
