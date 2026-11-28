/*
 * XREFs of ?UpdateIconInternals@DesktopData@@AAEJPAUIconGridItem@@I@Z @ 0x699A7E55
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsSameFile@IconGridItem@@QBE_NABU1@@Z @ 0x699A7D6E (-IsSameFile@IconGridItem@@QBE_NABU1@@Z.c)
 *     ?UpdateIconIfNeeded@@YGXABUIconGridItem@@AAU1@@Z @ 0x699A7E45 (-UpdateIconIfNeeded@@YGXABUIconGridItem@@AAU1@@Z.c)
 *     ?IconDataAt@WorkspaceData@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x69D0CD9F (-IconDataAt@WorkspaceData@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 */

void *__thiscall DesktopData::UpdateIconInternals(DesktopData *this, struct IconGridItem *a2, unsigned int a3)
{
  IconGridItem *v3; // edi
  const struct IconGridItem *v5; // esi
  unsigned int v6; // eax
  void *Workspace; // esi
  WorkspaceData *v8; // ecx
  unsigned int v9; // eax
  struct IconGridItemWorker *v10; // esi
  unsigned int v12; // [esp+0h] [ebp-28h]
  const char *v13; // [esp+4h] [ebp-24h]
  int v14; // [esp+8h] [ebp-20h]
  struct IconGridItem *v15; // [esp+Ch] [ebp-1Ch]
  unsigned int v16; // [esp+10h] [ebp-18h]
  struct IconGridItemWorker *v17; // [esp+14h] [ebp-14h] BYREF
  unsigned int v18; // [esp+18h] [ebp-10h]
  const struct IconGridItem *v19; // [esp+1Ch] [ebp-Ch]
  struct WorkspaceData *v20; // [esp+20h] [ebp-8h] BYREF

  v3 = a2;
  v15 = (struct IconGridItem *)((char *)a2 + 20 * a3);
  if ( a2 == v15 )
    return 0;
  while ( 1 )
  {
    v5 = (const struct IconGridItem *)*((_DWORD *)this + 8);
    if ( v5 )
    {
      v19 = (const struct IconGridItem *)((char *)v5 + 20 * *((_DWORD *)this + 10));
      if ( v5 != v19 )
      {
        while ( !IconGridItem::IsSameFile(v3, v5) )
        {
          v5 = (const struct IconGridItem *)((char *)v5 + 20);
          if ( v5 == v19 )
            goto LABEL_17;
        }
        UpdateIconIfNeeded((int)v3, (int)v5);
      }
      goto LABEL_17;
    }
    v6 = 0;
    v19 = 0;
    if ( *((_DWORD *)this + 6) )
      break;
LABEL_17:
    v3 = (IconGridItem *)((char *)v3 + 20);
    if ( v3 == v15 )
      return 0;
  }
  while ( 1 )
  {
    v20 = 0;
    Workspace = (void *)DesktopData::GetWorkspace(this, v6, &v20);
    if ( (int)Workspace < 0 )
      break;
    v8 = v20;
    v9 = 0;
    v18 = 0;
    v16 = *((_DWORD *)v20 + 14);
    if ( v16 )
    {
      while ( 1 )
      {
        Workspace = (void *)WorkspaceData::IconDataAt(v8, v9, &v17);
        if ( (int)Workspace < 0 )
          goto LABEL_19;
        v10 = v17;
        if ( IconGridItem::IsSameFile(v3, (struct IconGridItemWorker *)((char *)v17 + 8)) )
        {
          UpdateIconIfNeeded((int)v3, (int)v10 + 8);
          break;
        }
        v9 = v18 + 1;
        v18 = v9;
        if ( v9 >= v16 )
          break;
        v8 = v20;
      }
    }
    v6 = (unsigned int)v19 + 1;
    v19 = (const struct IconGridItem *)v6;
    if ( v6 >= *((_DWORD *)this + 6) )
      goto LABEL_17;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    Workspace,
    v12,
    v13,
    v14);
  return Workspace;
}
