/*
 * XREFs of ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInformation@@PAUMatchingWorkspaceMapping@@IPA_N@Z @ 0x69979A2C
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayoutCompatibility@@PA_N@Z @ 0x69979620 (-GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayou.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__userpurge DesktopIconLayoutMapper::GetMonitorIndexMapForReLink@<eax>(
        int a1@<edx>,
        DesktopData *a2@<ecx>,
        const struct DesktopData *a3,
        const struct DesktopMatchInformation *a4,
        struct MatchingWorkspaceMapping *a5,
        unsigned int a6,
        bool *a7)
{
  struct MatchingWorkspaceMapping *v7; // eax
  char v8; // bl
  const struct DesktopMatchInformation *v9; // esi
  char v10; // al
  unsigned int v11; // edi
  int v12; // ecx
  unsigned int v13; // edx
  void *Workspace; // esi
  struct WorkspaceData *v15; // eax
  char v16; // cl
  unsigned int v17; // edx
  unsigned int v18; // edx
  DesktopData *v20; // edx
  unsigned int v21; // edi
  const struct DesktopData *v22; // eax
  unsigned int v23; // [esp+0h] [ebp-44h]
  const char *v24; // [esp+4h] [ebp-40h]
  int v25; // [esp+8h] [ebp-3Ch]
  DesktopData *v27; // [esp+14h] [ebp-30h]
  unsigned int *v28; // [esp+18h] [ebp-2Ch]
  int v30; // [esp+24h] [ebp-20h]
  unsigned int v31; // [esp+28h] [ebp-1Ch]
  unsigned int v32; // [esp+2Ch] [ebp-18h]
  unsigned int v33; // [esp+30h] [ebp-14h]
  char v34; // [esp+35h] [ebp-Fh]
  char v35; // [esp+36h] [ebp-Eh]
  char v36; // [esp+37h] [ebp-Dh]
  struct WorkspaceData *v37; // [esp+38h] [ebp-Ch] BYREF
  struct WorkspaceData *v38; // [esp+3Ch] [ebp-8h] BYREF

  v7 = a5;
  v8 = 0;
  v9 = a4;
  *(_BYTE *)a5 = 0;
  v27 = *(DesktopData **)(a1 + 4);
  if ( (unsigned int)a4 > *((_DWORD *)v27 + 6) )
    goto LABEL_25;
  v34 = 0;
  v10 = 1;
  v11 = 0;
  v36 = 1;
  v12 = *(_BYTE *)(a1 + 33) == 0;
  v31 = 0;
  v30 = v12;
  while ( 1 )
  {
    v32 = 0;
    v13 = 0;
    if ( v10 )
      break;
LABEL_23:
    v30 = ++v12;
    if ( v12 > 1 )
    {
      v8 = v11 != (_DWORD)v9 ? 0 : v10;
      v7 = a5;
LABEL_25:
      *(_BYTE *)v7 = v8;
      return 0;
    }
  }
  v28 = (unsigned int *)((char *)a3 + 12 * v11 + 4);
  v10 = v36;
  while ( 1 )
  {
    if ( v13 >= *((_DWORD *)v27 + 6) )
    {
LABEL_22:
      v12 = v30;
      goto LABEL_23;
    }
    v33 = v11;
    Workspace = (void *)DesktopData::GetWorkspace(v27, v13, &v38);
    if ( (int)Workspace < 0 )
      goto LABEL_47;
    v15 = v38;
    if ( *((_DWORD *)v38 + 14) || (v35 = 0, (*((_BYTE *)v38 + 36) & 1) != 0) )
      v35 = 1;
    if ( v30 )
    {
      v16 = v35;
      goto LABEL_11;
    }
    v16 = 0;
    if ( (*((_BYTE *)v38 + 36) & 1) != 0 )
      break;
LABEL_11:
    if ( (*((_BYTE *)v15 + 36) & 1) != 0 )
    {
      if ( v34 )
        v16 = 0;
      else
        v34 = 1;
    }
    if ( !*(_BYTE *)(a1 + 33) && !*((_DWORD *)v15 + 14) )
      v16 = (*((_BYTE *)v15 + 36) & 1) != 0 ? 0 : v16;
    if ( !v16 )
    {
      v9 = a4;
LABEL_36:
      v18 = v32;
      goto LABEL_20;
    }
    v17 = 0;
    if ( v11 )
    {
      v22 = a3;
      while ( *(_DWORD *)v22 != v33 )
      {
        ++v17;
        v22 = (const struct DesktopData *)((char *)v22 + 12);
        if ( v17 >= v11 )
          goto LABEL_17;
      }
      v16 = 0;
    }
LABEL_17:
    v9 = a4;
    if ( !v16 )
      goto LABEL_36;
    v18 = v32;
    if ( v11 >= (unsigned int)a4 )
    {
      v10 = 0;
      v36 = 0;
      goto LABEL_21;
    }
    v31 = ++v11;
    v28[1] = 0;
    *v28 = v32;
    *(v28 - 1) = v33;
    v28 += 3;
LABEL_20:
    v10 = v36;
LABEL_21:
    v13 = v18 + 1;
    v32 = v13;
    if ( !v10 )
      goto LABEL_22;
  }
  v20 = a2;
  v21 = 0;
  if ( !*((_DWORD *)a2 + 6) )
  {
LABEL_31:
    v11 = v31;
    goto LABEL_11;
  }
  while ( 1 )
  {
    Workspace = (void *)DesktopData::GetWorkspace(v20, v21, &v37);
    if ( (int)Workspace < 0 )
      break;
    if ( (*((_BYTE *)v37 + 36) & 1) != 0 )
    {
      v15 = v38;
      v16 = 1;
      v33 = v21;
      goto LABEL_31;
    }
    v20 = a2;
    if ( ++v21 >= *((_DWORD *)a2 + 6) )
    {
      v15 = v38;
      v16 = 0;
      goto LABEL_31;
    }
  }
LABEL_47:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    Workspace,
    v23,
    v24,
    v25);
  return Workspace;
}
