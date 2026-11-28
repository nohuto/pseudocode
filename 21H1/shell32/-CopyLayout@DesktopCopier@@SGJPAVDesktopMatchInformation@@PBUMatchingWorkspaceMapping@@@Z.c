/*
 * XREFs of ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F1F6 (-CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505E3 (-AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@I@Z @ 0x69950B80 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_EIconGridItemWorker@@QAEPAXI@Z @ 0x699744B6 (--_EIconGridItemWorker@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A7DCF (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z @ 0x69D0CC6B (-GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z.c)
 *     ?GetShift@WorkspaceData@@QBEJPBV1@PAUSIZEF@@@Z @ 0x69D0CCE5 (-GetShift@WorkspaceData@@QBEJPBV1@PAUSIZEF@@@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@SGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DB08 (-GetCompatibility@DesktopMatcher@@SGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopM.c)
 */

void *__fastcall DesktopCopier::CopyLayout(int a1, unsigned int *a2)
{
  void *Workspace; // esi
  DesktopData *v6; // ecx
  struct WorkspaceData *v7; // ecx
  unsigned int v8; // ebx
  WorkspaceData *v9; // edx
  double v10; // st7
  IconGridItemWorker *v11; // esi
  int IconCopies; // edi
  int v13; // ecx
  unsigned int v14; // edx
  float v15; // ecx
  double v16; // st7
  bool v17; // c3
  unsigned int v18; // ecx
  unsigned int v19; // [esp-8h] [ebp-58h]
  enum IconLayoutCompatibility *v20; // [esp+0h] [ebp-50h]
  const struct DesktopMatchInformation *v21; // [esp+4h] [ebp-4Ch]
  int v22; // [esp+8h] [ebp-48h]
  float v23[2]; // [esp+10h] [ebp-40h] BYREF
  float v24; // [esp+18h] [ebp-38h]
  float v25; // [esp+1Ch] [ebp-34h]
  int v26; // [esp+20h] [ebp-30h] BYREF
  unsigned int v27; // [esp+24h] [ebp-2Ch]
  unsigned int *v28; // [esp+28h] [ebp-28h]
  float v29; // [esp+2Ch] [ebp-24h]
  float v30; // [esp+30h] [ebp-20h]
  struct WorkspaceData *v31; // [esp+34h] [ebp-1Ch] BYREF
  struct WorkspaceData *v32; // [esp+38h] [ebp-18h] BYREF
  IconGridItemWorker *v33[5]; // [esp+3Ch] [ebp-14h] BYREF

  v28 = a2;
  Workspace = (void *)DesktopData::GetWorkspace(*(DesktopData **)(a1 + 20), *a2, &v32);
  if ( (int)Workspace < 0 )
    goto LABEL_2;
  v6 = *(DesktopData **)(a1 + 4);
  v19 = a2[1];
  v29 = 0.0;
  Workspace = (void *)DesktopData::GetWorkspace(v6, v19, &v31);
  if ( (int)Workspace < 0 )
    goto LABEL_2;
  *(_BYTE *)(*(_DWORD *)(a1 + 4) + 48) = 1;
  v7 = v32;
  v8 = *((_DWORD *)v32 + 14);
  if ( !v8 )
    return 0;
  v9 = v31;
  if ( !*((_DWORD *)v31 + 14) )
    goto LABEL_12;
  if ( v28[2] == 2 )
  {
    v30 = (float)*((int *)v31 + 5);
    v10 = v30 + *((float *)v31 + 7);
  }
  else
  {
    if ( v28[2] != 1 )
      goto LABEL_12;
    v30 = (float)*((int *)v32 + 5);
    v30 = v30 + *((float *)v32 + 7);
    v10 = -v30;
  }
  v9 = v31;
  v7 = v32;
  v29 = v10;
LABEL_12:
  Workspace = DesktopMatcher::GetCompatibility(v9, v7, (const struct WorkspaceData *)&v26, 0, v20, v21);
  if ( (int)Workspace < 0 )
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      Workspace,
      (unsigned int)v20,
      (const char *)v21,
      v22);
    return Workspace;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(v33, v8);
  v33[4] = 0;
  v11 = v33[0];
  if ( v33[0] )
  {
    IconCopies = (int)WorkspaceData::GetIconCopies(v32, v33[0], v8);
    if ( IconCopies >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
        0,
        0,
        v13);
      v14 = 0;
      v27 = 0;
      LODWORD(v15) = (char *)v11 + 8;
      LODWORD(v30) = (char *)v11 + 8;
      do
      {
        v16 = v29;
        v17 = 0.0 == v29;
        *(_DWORD *)(LODWORD(v15) + 8) = v28[1];
        if ( !v17 )
          *(float *)LODWORD(v15) = v16 + *(float *)LODWORD(v15);
        if ( v26 == 2 )
        {
          IconCopies = (int)WorkspaceData::GetShift(v32, v31, (struct SIZEF *)v23);
          if ( IconCopies < 0 )
            goto LABEL_24;
          v15 = v30;
          v14 = v27;
          v24 = *(float *)LODWORD(v30) - v23[0];
          v25 = *(float *)(LODWORD(v30) + 4) - v23[1];
          *(float *)LODWORD(v30) = v24;
          *(float *)(LODWORD(v15) + 4) = v25;
        }
        ++v14;
        LODWORD(v15) += 32;
        v27 = v14;
        v30 = v15;
      }
      while ( v14 < v8 );
      IconCopies = (int)WorkspaceData::AddIcons((int)v31, v14, (int)v11, v8, v28[1], SLODWORD(v15));
      if ( IconCopies >= 0 )
      {
        IconCopies = 0;
        goto LABEL_27;
      }
    }
  }
  else
  {
    IconCopies = -2147024882;
  }
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (void *)IconCopies,
    (unsigned int)v20,
    (const char *)v21,
    v22);
  v11 = v33[0];
LABEL_27:
  if ( v11 )
    IconGridItemWorker::`vector deleting destructor'(v11, v18);
  return (void *)IconCopies;
}
