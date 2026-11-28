/*
 * XREFs of ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AAEJXZ @ 0x69950BED
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8 (-CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B (-IsLinked@DesktopData@@QBE_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?HasOffScreenIcons@WorkspaceData@@QBE_NQBUIconGridItem@@IIW4SetIconFlags@@@Z @ 0x6997ABD3 (-HasOffScreenIcons@WorkspaceData@@QBE_NQBUIconGridItem@@IIW4SetIconFlags@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?UnLink@DesktopData@@AAEJXZ @ 0x69D0D46C (-UnLink@DesktopData@@AAEJXZ.c)
 */

void *__thiscall DesktopData::UnlinkIfEscrowedIconsNecessitate(DesktopData *this)
{
  char HasOffScreenIcons; // cl
  unsigned int v3; // edi
  void *Workspace; // eax
  int v6; // ecx
  void *v7; // ebx
  unsigned int v8; // edx
  int v9; // ebx
  int v10; // eax
  void *v11; // eax
  void *v12; // esi
  unsigned int v13; // [esp+0h] [ebp-18h]
  const char *v14; // [esp+4h] [ebp-14h]
  int v15; // [esp+8h] [ebp-10h]
  struct WorkspaceData *v16; // [esp+10h] [ebp-8h] BYREF

  if ( !DesktopData::IsLinked(this) )
    return 0;
  HasOffScreenIcons = 0;
  v3 = 0;
  do
  {
    if ( v3 >= *((_DWORD *)this + 6) )
      break;
    if ( *(_DWORD *)(*((_DWORD *)this + 9) + 4 * v3) == -1 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        if ( v8 >= *((_DWORD *)this + 10) )
          break;
        ++v8;
        v10 = *(_DWORD *)(v9 + *((_DWORD *)this + 8) + 8);
        v9 += 20;
        HasOffScreenIcons = v10 == v3;
      }
      while ( v10 != v3 );
    }
    else
    {
      Workspace = (void *)DesktopData::GetWorkspace(this, v3, &v16);
      v7 = Workspace;
      if ( (int)Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          Workspace,
          v13,
          v14,
          v15);
        return v7;
      }
      HasOffScreenIcons = WorkspaceData::HasOffScreenIcons(v16, *((_DWORD *)this + 8), *((_DWORD *)this + 10), v3, v6);
    }
    ++v3;
  }
  while ( !HasOffScreenIcons );
  if ( !HasOffScreenIcons )
    return 0;
  v11 = (void *)DesktopData::UnLink(this);
  v12 = v11;
  if ( (int)v11 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    v11,
    v13,
    v14,
    v15);
  return v12;
}
