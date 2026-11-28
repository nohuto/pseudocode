/*
 * XREFs of ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1805A7954
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800CB000 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180019794 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059F2C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800C90B4 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800D1B00 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopCopier::ReLink(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  unsigned __int64 v7; // rdi
  char *v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // r9
  __int64 v11; // rdx
  int IconCopies; // eax
  _DWORD *v13; // rcx
  unsigned __int64 v14; // rdx
  WorkspaceData *v15; // [rsp+30h] [rbp-28h] BYREF
  struct WorkspaceData *v16; // [rsp+38h] [rbp-20h] BYREF
  struct IconGridItemWorker *v17; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v16);
  if ( Workspace < 0 )
  {
    v5 = 274LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v15);
  if ( Workspace < 0 )
  {
    v5 = 277LL;
    goto LABEL_3;
  }
  if ( *((_DWORD *)a1 + 4) != 5 )
  {
    Workspace = WorkspaceData::SetIcons((__int64)v16, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 315LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  v7 = *((_QWORD *)v15 + 11);
  if ( !v7 )
  {
    Workspace = WorkspaceData::SetIcons((__int64)v16, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 306LL;
      goto LABEL_3;
    }
LABEL_21:
    Workspace = WorkspaceData::SetIcons((__int64)v15, 0LL, 0LL, *((_QWORD *)a2 + 1));
    if ( Workspace < 0 )
    {
      v5 = 310LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v17, *((_QWORD *)v15 + 11));
  v8 = (char *)v17;
  if ( v17 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v15, v17, v7);
    v9 = IconCopies;
    if ( IconCopies < 0 )
    {
      v11 = 294LL;
LABEL_16:
      v10 = (unsigned int)IconCopies;
      goto LABEL_17;
    }
    v13 = v8 + 24;
    v14 = v7;
    do
    {
      *v13 = *(_DWORD *)a2;
      v13 += 14;
      --v14;
    }
    while ( v14 );
    IconCopies = WorkspaceData::SetIcons((__int64)v16, (__int64)v8, v7, *(_QWORD *)a2);
    v9 = IconCopies;
    if ( IconCopies < 0 )
    {
      v11 = 301LL;
      goto LABEL_16;
    }
    `eh vector destructor iterator'(
      v8,
      56LL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[](v8 - 8, (const struct std::nothrow_t *)(56LL * *((_QWORD *)v8 - 1) + 8));
    goto LABEL_21;
  }
  v9 = -2147024882;
  v10 = 2147942414LL;
  v11 = 292LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)v10);
  if ( v8 )
  {
    `eh vector destructor iterator'(
      v8,
      56LL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[](v8 - 8, (const struct std::nothrow_t *)(56LL * *((_QWORD *)v8 - 1) + 8));
  }
  return v9;
}
