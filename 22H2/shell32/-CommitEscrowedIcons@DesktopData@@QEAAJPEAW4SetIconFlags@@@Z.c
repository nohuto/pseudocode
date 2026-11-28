/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180058718
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180058C9C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x1800C2D0C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805A5848 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x180058A5C (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x180059EE0 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180059F10 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059F2C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x1800C90B4 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800D1B00 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x1800D27E0 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  __int64 v4; // r15
  bool IsLinked; // r13
  DesktopData *v6; // rcx
  struct IconGridItem *v7; // rdx
  DesktopData *v8; // rcx
  unsigned __int64 v9; // r8
  bool v10; // r9
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  IconGridItemWorker *v14; // rbx
  unsigned __int64 v15; // rdi
  IconGridItemWorker *v16; // r12
  int Workspace; // eax
  unsigned int v18; // ebp
  unsigned __int64 v19; // rdi
  char *v20; // rcx
  char *v21; // rdi
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-68h]
  struct WorkspaceData *v27; // [rsp+30h] [rbp-58h] BYREF
  IconGridItemWorker *v28; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0LL;
  if ( a2 )
    *(_DWORD *)a2 = 0;
  IsLinked = DesktopData::IsLinked(this);
  if ( DesktopData::IsLinked(v6) )
  {
    v11 = DesktopData::ShiftIcons(v8, v7, v9, v10);
    if ( v11 < 0 )
    {
      v23 = 417LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v11,
        v26);
      return (unsigned int)v11;
    }
  }
  v11 = DesktopData::UnlinkIfEscrowedIconsNecessitate(this);
  if ( v11 < 0 )
  {
    v23 = 420LL;
    goto LABEL_30;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v28, *((_QWORD *)this + 10), v12, v13);
  v14 = v28;
  if ( v28 )
  {
    v15 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v16 = v28;
      while ( 1 )
      {
        Workspace = IconGridItemWorker::CopyFieldsFrom(v16, (const struct IconGridItem *)(v4 + *((_QWORD *)this + 8)));
        v18 = Workspace;
        if ( Workspace < 0 )
          break;
        ++v15;
        v16 = (IconGridItemWorker *)((char *)v16 + 56);
        v4 += 32LL;
        if ( v15 >= *((_QWORD *)this + 10) )
          goto LABEL_10;
      }
      v25 = 427LL;
    }
    else
    {
LABEL_10:
      v19 = 0LL;
      if ( !*((_QWORD *)this + 6) )
      {
LABEL_14:
        v20 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = 0LL;
        if ( v20 )
        {
          v21 = v20 - 8;
          `eh vector destructor iterator'(
            v20,
            0x20uLL,
            *((_QWORD *)v20 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete[](v21, (const struct std::nothrow_t *)(32LL * *(_QWORD *)v21 + 8));
        }
        *((_QWORD *)this + 10) = 0LL;
        if ( (!IsLinked || *((_BYTE *)this + 92) && !DesktopData::IsLinked(this)) && (*((_BYTE *)this + 88) & 1) != 0 )
          *((_BYTE *)this + 92) = 0;
        if ( a2 )
          *(_DWORD *)a2 = *((_DWORD *)this + 22);
        v18 = 0;
        goto LABEL_22;
      }
      while ( 1 )
      {
        v27 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v19, &v27);
        v18 = Workspace;
        if ( Workspace < 0 )
          break;
        Workspace = WorkspaceData::SetIcons(v27, v14, *((_QWORD *)this + 10), v19);
        v18 = Workspace;
        if ( Workspace < 0 )
        {
          v25 = 434LL;
          goto LABEL_35;
        }
        if ( ++v19 >= *((_QWORD *)this + 6) )
          goto LABEL_14;
      }
      v25 = 433LL;
    }
LABEL_35:
    v24 = (unsigned int)Workspace;
  }
  else
  {
    v18 = -2147024882;
    v24 = 2147942414LL;
    v25 = 424LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v24,
    v26);
LABEL_22:
  if ( v14 )
  {
    `eh vector destructor iterator'(
      v14,
      0x38uLL,
      *((_QWORD *)v14 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[]((char *)v14 - 8, (const struct std::nothrow_t *)(56LL * *((_QWORD *)v14 - 1) + 8));
  }
  return v18;
}
