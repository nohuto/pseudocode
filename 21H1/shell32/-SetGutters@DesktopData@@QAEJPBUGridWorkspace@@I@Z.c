/*
 * XREFs of ?SetGutters@DesktopData@@QAEJPBUGridWorkspace@@I@Z @ 0x69950F54
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall DesktopData::SetGutters(DesktopData *this, const struct GridWorkspace *a2, unsigned int a3)
{
  unsigned int v3; // edi
  void *Workspace; // eax
  void *v5; // ebx
  struct WorkspaceData *v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  DesktopData *v11; // [esp+10h] [ebp-10h]
  _DWORD *i; // [esp+14h] [ebp-Ch]
  struct WorkspaceData *v13; // [esp+18h] [ebp-8h] BYREF

  v11 = this;
  if ( a3 == *((_DWORD *)this + 6) )
  {
    v3 = 0;
    if ( a3 )
    {
      for ( i = (_DWORD *)((char *)a2 + 8); ; i += 5 )
      {
        v13 = 0;
        Workspace = (void *)DesktopData::GetWorkspace(this, v3, &v13);
        v5 = Workspace;
        if ( (int)Workspace < 0 )
          break;
        ++v3;
        v6 = v13;
        *((_DWORD *)v13 + 7) = *i;
        *((_DWORD *)v6 + 8) = i[1];
        this = v11;
        if ( v3 >= a3 )
          return 0;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        Workspace,
        v8,
        v9,
        v10);
      return (int)v5;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)0x80070057,
      v8,
      v9,
      v10);
    return -2147024809;
  }
}
