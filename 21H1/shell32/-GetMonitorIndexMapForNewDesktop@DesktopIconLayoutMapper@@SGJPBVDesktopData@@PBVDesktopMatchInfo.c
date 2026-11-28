/*
 * XREFs of ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInformation@@PAUMatchingWorkspaceMapping@@IPA_N@Z @ 0x69979CCC
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayoutCompatibility@@PA_N@Z @ 0x69979620 (-GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayou.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatchingWorkspaceMapping@@IPAI@Z @ 0x69979E0F (-FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatchi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatchingWorkspaceMapping@@IPAI@Z @ 0x69D0E117 (-FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMat.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatchingWorkspaceMapping@@IPAI@Z @ 0x69D0E169 (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatch.c)
 */

void *__userpurge DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop@<eax>(
        int a1@<edx>,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3,
        struct MatchingWorkspaceMapping *a4,
        unsigned int a5,
        bool *a6)
{
  DesktopData *v6; // esi
  const struct DesktopData *v7; // edi
  const struct DesktopMatchInformation *v8; // eax
  const struct DesktopMatchInformation *v9; // ebx
  struct WorkspaceData *v10; // ecx
  unsigned int v11; // edx
  unsigned int v12; // ebx
  void *Workspace; // esi
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  bool v16; // zf
  int v18; // ebx
  _DWORD *v19; // eax
  unsigned int v20; // [esp+0h] [ebp-3Ch]
  unsigned int *v21; // [esp+4h] [ebp-38h]
  int v22; // [esp+8h] [ebp-34h]
  unsigned int v23; // [esp+10h] [ebp-2Ch]
  unsigned int *v24; // [esp+14h] [ebp-28h]
  DesktopData *v25; // [esp+18h] [ebp-24h]
  const struct DesktopMatchInformation *v26; // [esp+20h] [ebp-1Ch]
  int v27; // [esp+24h] [ebp-18h] BYREF
  struct WorkspaceData *v28; // [esp+28h] [ebp-14h]
  struct WorkspaceData *v29; // [esp+2Ch] [ebp-10h]
  char v30; // [esp+32h] [ebp-Ah]
  char v31; // [esp+33h] [ebp-9h]
  struct WorkspaceData *v32; // [esp+34h] [ebp-8h] BYREF

  v28 = a2;
  *(_BYTE *)a4 = 0;
  v6 = *(DesktopData **)(a1 + 4);
  v7 = 0;
  v30 = 0;
  v8 = a3;
  v9 = a3;
  v10 = (struct WorkspaceData *)(*(_BYTE *)(a1 + 33) == 0);
  v26 = a3;
  v29 = v10;
  v25 = v6;
  if ( *((_DWORD *)v6 + 6) > (unsigned int)a3 )
  {
    v9 = (const struct DesktopMatchInformation *)*((_DWORD *)v6 + 6);
    v26 = v9;
  }
  while ( 1 )
  {
    v11 = 0;
    v31 = 0;
    v23 = 0;
    if ( v9 )
      break;
LABEL_17:
    v10 = (struct WorkspaceData *)((char *)v10 + 1);
    v29 = v10;
    if ( v7 >= v8 )
    {
      *(_BYTE *)a4 = v30;
      return 0;
    }
  }
  v24 = (unsigned int *)((char *)v28 + 12 * (_DWORD)v7 + 4);
  while ( 1 )
  {
    v12 = v11;
    if ( v10 && (v31 || v11 >= *((_DWORD *)v6 + 6)) )
    {
      v18 = *((_DWORD *)v6 + 6);
      v31 = 1;
      v12 = v18 - 1;
      v30 = 1;
    }
    Workspace = (void *)DesktopData::GetWorkspace(v6, v12, &v32);
    if ( (int)Workspace < 0 )
      break;
    v27 = 0xFFFF;
    if ( !v31 )
    {
      v14 = 0;
      if ( v7 )
      {
        v19 = (_DWORD *)((char *)v28 + 4);
        while ( *v19 != v12 )
        {
          ++v14;
          v19 += 3;
          if ( v14 >= (unsigned int)v7 )
            goto LABEL_9;
        }
LABEL_21:
        v10 = v29;
        goto LABEL_35;
      }
    }
LABEL_9:
    v10 = v29;
    if ( v29 )
    {
      if ( v29 == (struct WorkspaceData *)1 )
      {
        Workspace = (void *)DesktopIconLayoutMapper::FindExactMatchingMonitor(
                              v28,
                              v7,
                              (const struct MatchingWorkspaceMapping *)&v27,
                              v20,
                              v21);
        if ( (int)Workspace < 0 )
          break;
      }
      else
      {
        if ( v29 != (struct WorkspaceData *)2 )
          goto LABEL_35;
        Workspace = (void *)DesktopIconLayoutMapper::FindClosestMatchingMonitor(
                              v28,
                              v7,
                              (const struct MatchingWorkspaceMapping *)&v27,
                              v20,
                              v21);
        if ( (int)Workspace < 0 )
          break;
      }
    }
    else
    {
      Workspace = (void *)DesktopIconLayoutMapper::FindPrimaryMonitorMatch(
                            0,
                            0,
                            (const struct MatchingWorkspaceMapping *)&v27,
                            v20,
                            v21);
      if ( (int)Workspace < 0 )
        break;
    }
    v15 = v27;
    if ( v27 == 0xFFFF )
      goto LABEL_21;
    v24[1] = 0;
    v16 = v31 == 0;
    *v24 = v12;
    *(v24 - 1) = v15;
    if ( !v16 )
      v24[1] = (v15 > v12) + 1;
    v10 = v29;
    v7 = (const struct DesktopData *)((char *)v7 + 1);
    v24 += 3;
    if ( v7 >= a3 || !v29 )
    {
      v6 = v25;
      v9 = v26;
LABEL_16:
      v8 = a3;
      goto LABEL_17;
    }
LABEL_35:
    v9 = v26;
    v11 = v23 + 1;
    v6 = v25;
    v23 = v11;
    if ( v11 >= (unsigned int)v26 )
      goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    Workspace,
    v20,
    (const char *)v21,
    v22);
  return Workspace;
}
