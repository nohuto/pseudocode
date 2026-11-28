/*
 * XREFs of ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x1800D27E0
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180058718 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z @ 0x18002678C (-HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x180027D54 (-UnLink@DesktopData@@AEAAJXZ.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180059F10 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059F2C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::UnlinkIfEscrowedIconsNecessitate(DesktopData *this)
{
  char HasOffScreenIcons; // dl
  unsigned __int64 v4; // rdi
  int Workspace; // eax
  unsigned int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  struct WorkspaceData *v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( DesktopData::IsLinked((DesktopData **)this) )
  {
    HasOffScreenIcons = 0;
    v4 = 0LL;
    do
    {
      if ( v4 >= *((_QWORD *)this + 6) )
        break;
      if ( *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v4) == -1 )
      {
        v9 = 0LL;
        v10 = 0LL;
        do
        {
          if ( v9 >= *((_QWORD *)this + 10) )
            break;
          ++v9;
          v11 = *(unsigned int *)(v10 + *((_QWORD *)this + 8) + 8);
          v10 += 32LL;
          HasOffScreenIcons = v11 == v4;
        }
        while ( v11 != v4 );
      }
      else
      {
        Workspace = DesktopData::GetWorkspace(this, v4, &v12);
        v6 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x49C,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace);
          return v6;
        }
        HasOffScreenIcons = WorkspaceData::HasOffScreenIcons(
                              (__int64)v12,
                              *((__int64 **)this + 8),
                              *((_QWORD *)this + 10),
                              v4);
      }
      ++v4;
    }
    while ( !HasOffScreenIcons );
    if ( HasOffScreenIcons )
    {
      v7 = DesktopData::UnLink(this);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4AC,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v7);
        return v8;
      }
    }
  }
  return 0LL;
}
