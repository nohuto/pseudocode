/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ @ 0x6994F34B (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AAEJXZ.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ @ 0x69D0CFA5 (-CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ.c)
 * Callees:
 *     ?CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z @ 0x69933E9A (-CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z.c)
 *     ?ShiftIcons@DesktopData@@AAEJPAUIconGridItem@@I_N@Z @ 0x69938716 (-ShiftIcons@DesktopData@@AAEJPAUIconGridItem@@I_N@Z.c)
 *     ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B (-IsLinked@DesktopData@@QBE_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505AF (-SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@I@Z @ 0x69950B80 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AAEJXZ @ 0x69950BED (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  DesktopData *v3; // ecx
  DesktopData *v4; // ecx
  void *v5; // esi
  IconGridItemWorker *v7; // esi
  int Workspace; // edi
  char *v9; // ecx
  IconGridItemWorker *v10; // edx
  unsigned int v11; // eax
  int v12; // ecx
  char *v13; // eax
  char *v14; // edi
  struct IconGridItem *v15; // [esp-Ch] [ebp-48h]
  unsigned int v16; // [esp-8h] [ebp-44h]
  bool v17; // [esp-4h] [ebp-40h]
  unsigned int v18; // [esp+0h] [ebp-3Ch]
  const char *v19; // [esp+4h] [ebp-38h]
  int v20; // [esp+8h] [ebp-34h]
  IconGridItemWorker *v21; // [esp+14h] [ebp-28h]
  int v22; // [esp+18h] [ebp-24h]
  unsigned int v23; // [esp+1Ch] [ebp-20h]
  unsigned int v24; // [esp+1Ch] [ebp-20h]
  bool IsLinked; // [esp+23h] [ebp-19h]
  struct WorkspaceData *v26; // [esp+24h] [ebp-18h] BYREF
  IconGridItemWorker *v27; // [esp+28h] [ebp-14h]
  int v28; // [esp+38h] [ebp-4h]

  if ( a2 )
    *(_DWORD *)a2 = 0;
  IsLinked = DesktopData::IsLinked(this);
  if ( DesktopData::IsLinked(v3) && (v5 = (void *)DesktopData::ShiftIcons(v4, v15, v16, v17), (int)v5 < 0)
    || (v5 = (void *)DesktopData::UnlinkIfEscrowedIconsNecessitate(this), (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      v5,
      v18,
      v19,
      v20);
    return v5;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>();
  v28 = 0;
  v7 = v27;
  if ( v27 )
  {
    v23 = 0;
    if ( *((_DWORD *)this + 10) )
    {
      v9 = 0;
      v21 = v27;
      v26 = 0;
      v10 = v27;
      while ( 1 )
      {
        Workspace = IconGridItemWorker::CopyFieldsFrom(v10, (const struct IconGridItem *)&v9[*((_DWORD *)this + 8)]);
        v22 = Workspace;
        if ( Workspace < 0 )
          break;
        v10 = (IconGridItemWorker *)((char *)v21 + 32);
        v9 = (char *)v26 + 20;
        ++v23;
        v21 = (IconGridItemWorker *)((char *)v21 + 32);
        v26 = (struct WorkspaceData *)((char *)v26 + 20);
        if ( v23 >= *((_DWORD *)this + 10) )
          goto LABEL_13;
      }
    }
    else
    {
LABEL_13:
      v11 = 0;
      v24 = 0;
      if ( !*((_DWORD *)this + 6) )
      {
LABEL_17:
        v13 = (char *)*((_DWORD *)this + 8);
        *((_DWORD *)this + 8) = 0;
        if ( v13 )
        {
          v14 = v13 - 4;
          LOBYTE(v28) = 1;
          `eh vector destructor iterator'(
            v13,
            0x14u,
            *((_DWORD *)v13 - 1),
            (void (__thiscall *)(void *))IconGridItem::~IconGridItem);
          operator delete[](v14, 20 * *(_DWORD *)v14 + 4);
        }
        *((_DWORD *)this + 10) = 0;
        if ( (!IsLinked || *((_BYTE *)this + 48) && !DesktopData::IsLinked(this)) && (*((_BYTE *)this + 44) & 1) != 0 )
          *((_BYTE *)this + 48) = 0;
        if ( a2 )
          *(_DWORD *)a2 = *((_DWORD *)this + 11);
        Workspace = 0;
        v22 = 0;
        goto LABEL_27;
      }
      while ( 1 )
      {
        v26 = 0;
        Workspace = DesktopData::GetWorkspace(this, v11, &v26);
        v22 = Workspace;
        if ( Workspace < 0 )
          break;
        Workspace = WorkspaceData::SetIcons(v26, v7, *((_DWORD *)this + 10), v24, v12);
        v22 = Workspace;
        if ( Workspace < 0 )
          break;
        v11 = v24 + 1;
        v24 = v11;
        if ( v11 >= *((_DWORD *)this + 6) )
          goto LABEL_17;
      }
    }
  }
  else
  {
    Workspace = -2147024882;
    v22 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (void *)Workspace,
    v18,
    v19,
    v20);
  v7 = v27;
LABEL_27:
  v28 = -1;
  if ( v7 )
  {
    v28 = 2;
    `eh vector destructor iterator'(
      v7,
      0x20u,
      *((_DWORD *)v7 - 1),
      (void (__thiscall *)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete[]((char *)v7 - 4, 32 * *((_DWORD *)v7 - 1) + 4);
    return (void *)v22;
  }
  return (void *)Workspace;
}
