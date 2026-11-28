/*
 * XREFs of ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatchingWorkspaceMapping@@IPAI@Z @ 0x69D0E169
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInformation@@PAUMatchingWorkspaceMapping@@IPA_N@Z @ 0x69979CCC (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInfo.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MapContainsSourceIndex@@YG_NPBUMatchingWorkspaceMapping@@II@Z @ 0x69D0E210 (-MapContainsSourceIndex@@YG_NPBUMatchingWorkspaceMapping@@II@Z.c)
 */

void *__userpurge DesktopIconLayoutMapper::FindExactMatchingMonitor@<eax>(
        DesktopData *a1@<edx>,
        int a2@<ecx>,
        const struct WorkspaceData *a3,
        const struct DesktopData *a4,
        const struct MatchingWorkspaceMapping *a5,
        unsigned int a6,
        unsigned int *a7)
{
  DesktopData *v7; // eax
  const struct MatchingWorkspaceMapping *v8; // esi
  int v9; // ebx
  void *Workspace; // eax
  void *v11; // edi
  unsigned int v13; // [esp+0h] [ebp-24h]
  const char *v14; // [esp+4h] [ebp-20h]
  int v15; // [esp+8h] [ebp-1Ch]
  struct WorkspaceData *v18; // [esp+1Ch] [ebp-8h] BYREF

  v7 = a1;
  v8 = 0;
  v9 = 0xFFFF;
  if ( *((_DWORD *)a1 + 6) )
  {
    while ( 1 )
    {
      Workspace = (void *)DesktopData::GetWorkspace(v7, (unsigned int)v8, &v18);
      v11 = Workspace;
      if ( (int)Workspace < 0 )
        break;
      if ( *(_DWORD *)(a2 + 20) == *((_DWORD *)v18 + 5)
        && *(_DWORD *)(a2 + 24) == *((_DWORD *)v18 + 6)
        && !MapContainsSourceIndex(v8, v13, (unsigned int)v14) )
      {
        v9 = (int)v8;
        goto LABEL_7;
      }
      v7 = a1;
      v8 = (const struct MatchingWorkspaceMapping *)((char *)v8 + 1);
      if ( (unsigned int)v8 >= *((_DWORD *)a1 + 6) )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
      Workspace,
      v13,
      v14,
      v15);
    return v11;
  }
  else
  {
LABEL_7:
    *(_DWORD *)a5 = v9;
    return 0;
  }
}
