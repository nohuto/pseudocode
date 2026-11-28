/*
 * XREFs of ?GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z @ 0x6993706E
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x699346AE (-WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UAGJPAUIconGridItem@@I@Z @ 0x6995C200 (-GetIcons@DesktopIconLayoutDataModel@@UAGJPAUIconGridItem@@I@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ @ 0x69D0CFA5 (-CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ.c)
 * Callees:
 *     ?ShiftIcons@DesktopData@@AAEJPAUIconGridItem@@I_N@Z @ 0x69938716 (-ShiftIcons@DesktopData@@AAEJPAUIconGridItem@@I_N@Z.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?CloneFields@IconGridItem@@QAEJABU1@@Z @ 0x6994E317 (-CloneFields@IconGridItem@@QAEJABU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, unsigned int a3)
{
  unsigned int v4; // esi
  struct IconGridItem *v5; // ecx
  int v6; // ebx
  void *v7; // eax
  int v8; // esi
  unsigned int v10; // eax
  void *Workspace; // ebx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  struct WorkspaceData *v14; // eax
  unsigned int v15; // ebx
  IconGridItem *v16; // ebx
  int v17; // eax
  void *v18; // eax
  struct IconGridItem *v19; // [esp-Ch] [ebp-3Ch]
  unsigned int v20; // [esp-8h] [ebp-38h]
  size_t v21; // [esp-4h] [ebp-34h]
  unsigned int v22; // [esp+0h] [ebp-30h]
  unsigned int v23; // [esp+0h] [ebp-30h]
  unsigned int v24; // [esp+0h] [ebp-30h]
  char *v25; // [esp+4h] [ebp-2Ch]
  const char *v26; // [esp+4h] [ebp-2Ch]
  const char *v27; // [esp+4h] [ebp-2Ch]
  const char *v28; // [esp+4h] [ebp-2Ch]
  int v29; // [esp+8h] [ebp-28h]
  int v30; // [esp+8h] [ebp-28h]
  int v31; // [esp+8h] [ebp-28h]
  int v32; // [esp+8h] [ebp-28h]
  unsigned int v33; // [esp+Ch] [ebp-24h]
  unsigned int v34; // [esp+10h] [ebp-20h]
  IconGridItem *v35; // [esp+14h] [ebp-1Ch]
  unsigned int v36; // [esp+1Ch] [ebp-14h]
  unsigned int v37; // [esp+20h] [ebp-10h]
  void *Base; // [esp+24h] [ebp-Ch]
  char *Basea; // [esp+24h] [ebp-Ch]
  struct WorkspaceData *v40; // [esp+28h] [ebp-8h] BYREF

  v4 = 0;
  v5 = a2;
  if ( *((_DWORD *)this + 8) )
  {
    if ( a3 )
    {
      v6 = 0;
      while ( 1 )
      {
        v7 = (void *)IconGridItem::CloneFields(
                       (struct IconGridItem *)((char *)v5 + v6),
                       (const struct IconGridItem *)(v6 + *((_DWORD *)this + 8)));
        Base = v7;
        if ( (int)v7 < 0 )
          break;
        v5 = a2;
        ++v4;
        v6 += 20;
        if ( v4 >= a3 )
          goto LABEL_6;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        v7,
        HIDWORD(v21),
        v25,
        v29);
      return (int)Base;
    }
    goto LABEL_6;
  }
  v10 = 0;
  v37 = 0;
  v36 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
LABEL_6:
    v8 = DesktopData::ShiftIcons(this, v19, v20, v21);
    if ( v8 >= 0 )
      return 0;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)v8,
      HIDWORD(v21),
      v25,
      v29);
    return v8;
  }
  while ( 1 )
  {
    v40 = 0;
    Workspace = (void *)DesktopData::GetWorkspace(this, v10, &v40);
    if ( (int)Workspace < 0 )
    {
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        Workspace,
        HIDWORD(v21),
        v25,
        v29);
      return (int)Workspace;
    }
    v12 = v37;
    v13 = 0;
    v34 = 0;
    Basea = (char *)a2 + 20 * v37;
    v14 = v40;
    v15 = *((_DWORD *)v40 + 14);
    v33 = v15;
    if ( v15 )
      break;
LABEL_22:
    LODWORD(v21) = lambda_fa11a998f9e730edca99656162898755_::_lambda_invoker_cdecl_;
    _qsort(Basea, v15 | 0x1400000000LL, v21, (_CoreCrtNonSecureSearchSortCompareFunction)v25);
    v10 = v36 + 1;
    v36 = v10;
    if ( v10 >= *((_DWORD *)this + 6) )
      goto LABEL_6;
  }
  v16 = (struct IconGridItem *)((char *)a2 + 20 * v37);
  v35 = v16;
  while ( v13 < *((_DWORD *)v14 + 14) )
  {
    v17 = *(_DWORD *)(*((_DWORD *)v14 + 13) + 4 * v13);
    if ( v12 >= a3 )
    {
      v8 = -2147483637;
      goto LABEL_26;
    }
    v18 = (void *)IconGridItem::CloneFields(v16, (const struct IconGridItem *)(v17 + 8));
    Workspace = v18;
    if ( (int)v18 >= 0 )
      Workspace = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        v18,
        HIDWORD(v21),
        v25,
        v29);
    if ( (int)Workspace < 0 )
      goto LABEL_28;
    v12 = v37 + 1;
    *((_DWORD *)v35 + 2) = v36;
    v16 = (IconGridItem *)((char *)v35 + 20);
    v13 = v34 + 1;
    ++v37;
    v35 = (IconGridItem *)((char *)v35 + 20);
    v34 = v13;
    if ( v13 >= v33 )
    {
      v15 = v33;
      goto LABEL_22;
    }
    v14 = v40;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (void *)0x80070057,
    HIDWORD(v21),
    v25,
    v29);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (void *)0x80070057,
    v22,
    v26,
    v30);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (void *)0x80070057,
    v23,
    v27,
    v31);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (void *)0x80070057,
    v24,
    v28,
    v32);
  return -2147024809;
}
