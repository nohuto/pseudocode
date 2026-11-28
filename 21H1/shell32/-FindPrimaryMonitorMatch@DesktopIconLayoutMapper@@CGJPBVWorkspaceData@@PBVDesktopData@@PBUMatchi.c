/*
 * XREFs of ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatchingWorkspaceMapping@@IPAI@Z @ 0x69979E0F
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInformation@@PAUMatchingWorkspaceMapping@@IPA_N@Z @ 0x69979CCC (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInfo.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__userpurge DesktopIconLayoutMapper::FindPrimaryMonitorMatch@<eax>(
        DesktopData *a1@<edx>,
        int a2@<ecx>,
        const struct WorkspaceData *a3,
        const struct DesktopData *a4,
        const struct MatchingWorkspaceMapping *a5,
        unsigned int a6,
        unsigned int *a7)
{
  int v8; // eax
  unsigned int v9; // esi
  void *Workspace; // eax
  void *v11; // edi
  unsigned int v13; // [esp+0h] [ebp-1Ch]
  const char *v14; // [esp+4h] [ebp-18h]
  int v15; // [esp+8h] [ebp-14h]
  int v16; // [esp+10h] [ebp-Ch]
  struct WorkspaceData *v17; // [esp+14h] [ebp-8h] BYREF

  v8 = 0xFFFF;
  v16 = 0xFFFF;
  if ( (*(_BYTE *)(a2 + 36) & 1) != 0 && (v9 = 0, *((_DWORD *)a1 + 6)) )
  {
    while ( 1 )
    {
      Workspace = (void *)DesktopData::GetWorkspace(a1, v9, &v17);
      v11 = Workspace;
      if ( (int)Workspace < 0 )
        break;
      if ( (*((_BYTE *)v17 + 36) & 1) != 0 )
      {
        v8 = v9;
        v16 = v9;
      }
      else
      {
        v8 = v16;
      }
      if ( ++v9 >= *((_DWORD *)a1 + 6) )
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
    *(_DWORD *)a5 = v8;
    return 0;
  }
}
