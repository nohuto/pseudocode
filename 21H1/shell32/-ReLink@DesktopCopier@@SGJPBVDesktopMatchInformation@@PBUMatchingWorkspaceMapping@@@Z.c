/*
 * XREFs of ?ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DF86
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F1F6 (-CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505AF (-SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@I@Z @ 0x69950B80 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_EIconGridItemWorker@@QAEPAXI@Z @ 0x699744B6 (--_EIconGridItemWorker@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z @ 0x69D0CC6B (-GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z.c)
 */

void *__fastcall DesktopCopier::ReLink(int a1, unsigned int *a2)
{
  unsigned int *v2; // esi
  void *Workspace; // edi
  int v6; // ecx
  unsigned int v7; // ebx
  IconGridItemWorker *v8; // esi
  int IconCopies; // ebx
  unsigned int *v10; // ebx
  int v11; // esi
  unsigned int v12; // ecx
  int v13; // ecx
  void *v14; // esi
  void *v15; // eax
  unsigned int v16; // [esp+0h] [ebp-38h]
  const char *v17; // [esp+4h] [ebp-34h]
  int v18; // [esp+8h] [ebp-30h]
  int v19; // [esp+14h] [ebp-24h]
  struct WorkspaceData *v21; // [esp+1Ch] [ebp-1Ch] BYREF
  struct WorkspaceData *v22; // [esp+20h] [ebp-18h] BYREF
  IconGridItemWorker *v23; // [esp+24h] [ebp-14h] BYREF
  int v24; // [esp+34h] [ebp-4h]

  v2 = a2;
  Workspace = (void *)DesktopData::GetWorkspace(*(DesktopData **)(a1 + 20), *a2, &v21);
  if ( (int)Workspace < 0
    || (Workspace = (void *)DesktopData::GetWorkspace(*(DesktopData **)(a1 + 4), v2[1], &v22), (int)Workspace < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      Workspace,
      v16,
      v17,
      v18);
    return Workspace;
  }
  if ( *(_DWORD *)(a1 + 8) == 5 )
  {
    v7 = *((_DWORD *)v22 + 14);
    v19 = v7;
    if ( v7 )
    {
      wil::make_unique_nothrow<IconGridItemWorker [0]>(&v23, v7);
      v24 = 0;
      v8 = v23;
      if ( !v23 )
      {
        IconCopies = -2147024882;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (void *)IconCopies,
          v16,
          v17,
          v18);
        if ( v23 )
          IconGridItemWorker::`vector deleting destructor'(v23, (unsigned int)v23);
        return (void *)IconCopies;
      }
      IconCopies = (int)WorkspaceData::GetIconCopies(v22, v23, v7);
      if ( IconCopies < 0 )
        goto LABEL_14;
      if ( v19 )
      {
        v10 = (unsigned int *)((char *)v8 + 16);
        v11 = v19;
        do
        {
          *v10 = *a2;
          v10 += 8;
          --v11;
        }
        while ( v11 );
        v8 = v23;
      }
      IconCopies = (int)WorkspaceData::SetIcons((char *)v21, (int)v8, v19, *a2, v19);
      if ( IconCopies < 0 )
        goto LABEL_14;
      v24 = -1;
      IconGridItemWorker::`vector deleting destructor'(v8, v12);
      v2 = a2;
    }
    else
    {
      v15 = WorkspaceData::SetIcons((char *)v21, 0, 0, *v2, v6);
      IconCopies = (int)v15;
      if ( (int)v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          v15,
          v16,
          v17,
          v18);
        return (void *)IconCopies;
      }
    }
    v14 = WorkspaceData::SetIcons((char *)v22, 0, 0, v2[1], v13);
    if ( (int)v14 < 0 )
      goto LABEL_19;
  }
  else
  {
    v14 = WorkspaceData::SetIcons((char *)v21, 0, 0, *v2, v6);
    if ( (int)v14 < 0 )
    {
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        v14,
        v16,
        v17,
        v18);
      return v14;
    }
  }
  return 0;
}
