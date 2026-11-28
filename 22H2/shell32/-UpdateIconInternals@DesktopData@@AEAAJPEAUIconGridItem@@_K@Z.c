/*
 * XREFs of ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x18001AD20
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18001A9A0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z @ 0x18001AE38 (-IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z.c)
 *     ?IconDataAt@WorkspaceData@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18001AEC4 (-IconDataAt@WorkspaceData@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z @ 0x18001AEEC (-UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059F2C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::UpdateIconInternals(DesktopData *this, struct IconGridItem *a2, __int64 a3)
{
  const struct IconGridItem *v3; // rdi
  struct IconGridItem *v5; // rsi
  struct IconGridItem *v6; // rbx
  unsigned __int64 v7; // rbp
  int Workspace; // eax
  unsigned int v9; // ebx
  WorkspaceData *v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r12
  int v13; // eax
  unsigned int v14; // r15d
  struct IconGridItemWorker *v15; // r15
  struct IconGridItem *v17; // rbp
  struct IconGridItemWorker *v18; // [rsp+20h] [rbp-48h] BYREF
  WorkspaceData *v19; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a2;
  v5 = (struct IconGridItem *)((char *)a2 + 32 * a3);
  if ( a2 == v5 )
    return 0LL;
  while ( 1 )
  {
    v6 = (struct IconGridItem *)*((_QWORD *)this + 8);
    if ( v6 )
    {
      v17 = (struct IconGridItem *)((char *)v6 + 32 * *((_QWORD *)this + 10));
      while ( v6 != v17 )
      {
        if ( IconGridItem::IsSameFile(v3, v6) )
        {
          UpdateIconIfNeeded(v3, v6);
          goto LABEL_12;
        }
        v6 = (struct IconGridItem *)((char *)v6 + 32);
      }
      goto LABEL_12;
    }
    v7 = 0LL;
    if ( *((_QWORD *)this + 6) )
      break;
LABEL_12:
    v3 = (const struct IconGridItem *)((char *)v3 + 32);
    if ( v3 == v5 )
      return 0LL;
  }
  while ( 1 )
  {
    v19 = 0LL;
    Workspace = DesktopData::GetWorkspace(this, v7, &v19);
    v9 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F8,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace,
        (int)v18);
      return v9;
    }
    v10 = v19;
    v11 = 0LL;
    v12 = *((_QWORD *)v19 + 11);
    if ( v12 )
      break;
LABEL_11:
    if ( ++v7 >= *((_QWORD *)this + 6) )
      goto LABEL_12;
  }
  while ( 1 )
  {
    v13 = WorkspaceData::IconDataAt(v10, v11, &v18);
    v14 = v13;
    if ( v13 < 0 )
      break;
    v15 = v18;
    if ( IconGridItem::IsSameFile(v3, (struct IconGridItemWorker *)((char *)v18 + 16)) )
    {
      UpdateIconIfNeeded(v3, (struct IconGridItemWorker *)((char *)v15 + 16));
      goto LABEL_11;
    }
    if ( ++v11 >= v12 )
      goto LABEL_11;
    v10 = v19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2FE,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v13,
    (int)v18);
  return v14;
}
