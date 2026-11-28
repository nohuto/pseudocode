/*
 * XREFs of ?DeleteIcons@DesktopData@@AAEJPAPBUIconGridItem@@I@Z @ 0x6997A16A
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z @ 0x69D0CB9B (-DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z.c)
 */

void *__thiscall DesktopData::DeleteIcons(DesktopData *this, const struct IconGridItem **a2, unsigned int a3)
{
  const struct IconGridItem **v3; // eax
  int v4; // esi
  unsigned int *v5; // ebx
  void *Workspace; // edi
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  DesktopData *v11; // [esp+10h] [ebp-10h]
  struct WorkspaceData *v12; // [esp+18h] [ebp-8h] BYREF

  v3 = a2;
  v4 = 0;
  v11 = this;
  if ( !a3 )
    return 0;
  while ( 1 )
  {
    v5 = (unsigned int *)v3[v4];
    if ( v5 )
      break;
LABEL_3:
    if ( ++v4 >= a3 )
      return 0;
  }
  Workspace = (void *)DesktopData::GetWorkspace(this, v5[2], &v12);
  if ( (int)Workspace >= 0 )
  {
    Workspace = (void *)WorkspaceData::DeleteIcon(v12, (const struct IconGridItem *)v5);
    if ( (int)Workspace >= 0 )
    {
      v3 = a2;
      this = v11;
      goto LABEL_3;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    Workspace,
    v8,
    v9,
    v10);
  return Workspace;
}
