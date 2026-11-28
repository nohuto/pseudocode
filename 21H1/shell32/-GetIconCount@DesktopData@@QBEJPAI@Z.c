/*
 * XREFs of ?GetIconCount@DesktopData@@QBEJPAI@Z @ 0x6994EEAD
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UAGJPAI@Z @ 0x6995C2D0 (-GetIconCount@DesktopIconLayoutDataModel@@UAGJPAI@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ @ 0x69D0CFA5 (-CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall DesktopData::GetIconCount(DesktopData *this, unsigned int *a2)
{
  unsigned int *v2; // eax
  unsigned int v4; // edi
  unsigned int v5; // ebx
  void *Workspace; // eax
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h]
  void *v11; // [esp+Ch] [ebp-10h]
  struct WorkspaceData *v12; // [esp+14h] [ebp-8h] BYREF

  v2 = a2;
  v4 = 0;
  if ( *((_DWORD *)this + 8) )
  {
    v4 = *((_DWORD *)this + 10);
    goto LABEL_6;
  }
  v5 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
LABEL_6:
    *v2 = v4;
    return 0;
  }
  while ( 1 )
  {
    v12 = 0;
    Workspace = (void *)DesktopData::GetWorkspace(this, v5, &v12);
    v11 = Workspace;
    if ( (int)Workspace < 0 )
      break;
    v4 += *((_DWORD *)v12 + 14);
    if ( ++v5 >= *((_DWORD *)this + 6) )
    {
      v2 = a2;
      goto LABEL_6;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    Workspace,
    v8,
    v9,
    v10);
  return v11;
}
