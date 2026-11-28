/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AAEJPBVDesktopDictionary@@PAPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6997A1B3
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 * Callees:
 *     ??1IconGridItem@@QAE@XZ @ 0x69937010 (--1IconGridItem@@QAE@XZ.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?CloneFields@IconGridItem@@QAEJABU1@@Z @ 0x6994E317 (-CloneFields@IconGridItem@@QAEJABU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAE@PAU_DPA@@@Z @ 0x69A3AB9A (--0-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAE@PAU_DPA@@@Z.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z @ 0x69D0C567 (-AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z.c)
 */

void *__thiscall DesktopData::AddUnmappedIcons(DesktopData *this, int a2, int a3, unsigned int a4, int a5)
{
  DesktopData *v5; // eax
  int v6; // edx
  int v7; // ebx
  unsigned int v8; // ecx
  unsigned int *v9; // esi
  int v10; // ecx
  void *Workspace; // edi
  void *v12; // eax
  void *v13; // esi
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // [esp+0h] [ebp-48h]
  const char *v18; // [esp+4h] [ebp-44h]
  int v19; // [esp+8h] [ebp-40h]
  unsigned int v20; // [esp+14h] [ebp-34h]
  unsigned int v22; // [esp+1Ch] [ebp-2Ch]
  float v23; // [esp+1Ch] [ebp-2Ch]
  float v24; // [esp+1Ch] [ebp-2Ch]
  struct WorkspaceData *v25; // [esp+20h] [ebp-28h] BYREF
  float v26[2]; // [esp+24h] [ebp-24h] BYREF
  unsigned int v27; // [esp+2Ch] [ebp-1Ch]
  int v28; // [esp+34h] [ebp-14h]
  int v29; // [esp+44h] [ebp-4h]

  v5 = this;
  v6 = a3;
  v7 = 0;
  v8 = *((_DWORD *)this + 6);
  v20 = v8;
  if ( !a4 )
    return 0;
  while ( 1 )
  {
    v9 = *(unsigned int **)(v6 + 4 * v7);
    if ( v9 )
      break;
LABEL_13:
    if ( ++v7 >= a4 )
      return 0;
  }
  if ( v9[2] < v8 )
  {
    Workspace = (void *)DesktopData::GetWorkspace(v5, v9[2], &v25);
    if ( (int)Workspace < 0 )
      goto LABEL_15;
    v12 = (void *)WorkspaceData::AddUnmappedIcon(v25, v9, v10);
    v13 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        v12,
        v17,
        v18,
        v19);
      return v13;
    }
LABEL_12:
    v6 = a3;
    v8 = v20;
    v5 = this;
    goto LABEL_13;
  }
  v22 = v8 - 1;
  Workspace = (void *)DesktopData::GetWorkspace(v5, v8 - 1, &v25);
  if ( (int)Workspace >= 0 )
  {
    v26[0] = 0.0;
    v26[1] = 0.0;
    v27 = 0;
    CDPA<unsigned short,CTContainer_PolicyCoTaskMem>::CDPA<unsigned short,CTContainer_PolicyCoTaskMem>(v15);
    v28 = 0;
    v29 = 0;
    v13 = (void *)IconGridItem::CloneFields((IconGridItem *)v26, (const struct IconGridItem *)v9);
    if ( (int)v13 < 0
      || (v27 = v22,
          v23 = (float)*((int *)v25 + 5),
          v24 = v23 + *((float *)v25 + 7),
          v26[0] = v24 - 1.0,
          v13 = (void *)WorkspaceData::AddUnmappedIcon(v25, v26, v16),
          (int)v13 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        v13,
        v17,
        v18,
        v19);
      IconGridItem::~IconGridItem((IconGridItem *)v26);
      return v13;
    }
    v29 = -1;
    IconGridItem::~IconGridItem((IconGridItem *)v26);
    goto LABEL_12;
  }
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    Workspace,
    v17,
    v18,
    v19);
  return Workspace;
}
