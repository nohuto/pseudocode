/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001AF74
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18001A9A0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x18001B024 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x180058A84 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059F2C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::AddUnmappedIcons(DesktopData *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v7; // r14
  __int64 v8; // rdi
  unsigned int *v9; // rbx
  unsigned __int64 v10; // rdx
  int Workspace; // esi
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  struct WorkspaceData *v18; // [rsp+20h] [rbp-30h] BYREF
  __int128 v19; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h]
  int v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v7 = *((_QWORD *)a1 + 6);
  v8 = 0LL;
  if ( !a4 )
    return 0LL;
  while ( 1 )
  {
    v9 = *(unsigned int **)(a3 + 8 * v8);
    if ( !v9 )
      goto LABEL_6;
    v10 = v9[2];
    if ( v10 >= v7 )
      break;
    Workspace = DesktopData::GetWorkspace(a1, v10, &v18);
    if ( Workspace < 0 )
    {
      v16 = 1120LL;
      goto LABEL_17;
    }
    v12 = WorkspaceData::AddUnmappedIcon(v18, v9);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x461,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v12,
        (int)v18);
      return v13;
    }
LABEL_6:
    if ( ++v8 >= a4 )
      return 0LL;
  }
  Workspace = DesktopData::GetWorkspace(a1, v7 - 1, &v18);
  if ( Workspace >= 0 )
  {
    v19 = 0LL;
    pv = 0LL;
    v21 = 0;
    v15 = IconGridItem::CloneFields((IconGridItem *)&v19, (const struct IconGridItem *)v9);
    v13 = v15;
    if ( v15 < 0 )
    {
      v17 = 1128LL;
      goto LABEL_20;
    }
    DWORD2(v19) = v7 - 1;
    *(float *)&v19 = (float)((float)*((int *)v18 + 10) + *((float *)v18 + 12)) - 1.0;
    v15 = WorkspaceData::AddUnmappedIcon(v18, &v19);
    v13 = v15;
    if ( v15 < 0 )
    {
      v17 = 1131LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v15,
        (int)v18);
      if ( pv )
        CoTaskMemFree(pv);
      return v13;
    }
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_6;
  }
  v16 = 1126LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace,
    (int)v18);
  return (unsigned int)Workspace;
}
