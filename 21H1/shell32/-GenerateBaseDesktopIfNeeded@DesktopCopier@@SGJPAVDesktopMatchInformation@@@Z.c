/*
 * XREFs of ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F1F6 (-CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z @ 0x6993409D (-FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@I@Z @ 0x6994DEB5 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z @ 0x6994FE58 (-GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z.c)
 *     ?SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505AF (-SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505E3 (-AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@I@Z @ 0x69950B80 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QAEXXZ @ 0x699532CF (-Clear@-$SimpleList@VWorkspaceData@@@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_EIconGridItemWorker@@QAEPAXI@Z @ 0x699744B6 (--_EIconGridItemWorker@@QAEPAXI@Z.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 *     ?Init@DesktopData@@QAEJPBUGridWorkspace@@I@Z @ 0x6997ADA2 (-Init@DesktopData@@QAEJPBUGridWorkspace@@I@Z.c)
 *     ?AddDesktop@DesktopDictionary@@QAEJPAPAVDesktopData@@@Z @ 0x6997AE99 (-AddDesktop@DesktopDictionary@@QAEJPAPAVDesktopData@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z @ 0x69D0CC6B (-GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QBE_NXZ @ 0x69D0CE99 (-IsIgnorable@WorkspaceData@@QBE_NXZ.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z @ 0x69D0D085 (-GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z @ 0x69D0D1A6 (-LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YG?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@I@Z @ 0x69D0DA1F (--$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YG-AV-$unique_ptr@$$BY0A@UMatchin.c)
 */

void *__thiscall DesktopCopier::GenerateBaseDesktopIfNeeded(int this)
{
  void *WorkspaceUtilizationInfo; // eax
  void *v3; // esi
  DesktopDictionary *v5; // eax
  unsigned int v6; // esi
  void *Desktop; // eax
  int Workspace; // edi
  unsigned int v9; // edi
  struct GridWorkspace *v10; // esi
  void *UtilizedWorkspaceKeys; // eax
  struct DesktopData *v12; // edi
  DesktopDictionary *v13; // ecx
  void *DesktopIndex; // eax
  void *v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // edx
  int *unique; // eax
  int v19; // ecx
  void *v20; // eax
  HANDLE v21; // eax
  LPVOID v22; // eax
  HANDLE v23; // eax
  DesktopData *v24; // ecx
  struct DesktopData *v25; // eax
  struct DesktopData *v26; // edi
  unsigned int v27; // ecx
  struct DesktopData *v28; // edx
  struct DesktopData *v29; // edi
  struct DesktopData *v30; // ecx
  IconGridItemWorker *v31; // eax
  unsigned int v32; // edx
  unsigned int *v33; // edi
  bool v34; // zf
  int v35; // ecx
  unsigned int v36; // ecx
  HANDLE ProcessHeap; // eax
  void *v38; // [esp-4h] [ebp-5Ch]
  void *v39; // [esp-4h] [ebp-5Ch]
  unsigned int v40; // [esp+0h] [ebp-58h]
  const char *v41; // [esp+4h] [ebp-54h]
  int v42; // [esp+8h] [ebp-50h]
  void (__stdcall *v43)(LPVOID); // [esp+10h] [ebp-48h] BYREF
  struct DesktopData *v44; // [esp+14h] [ebp-44h] BYREF
  LPVOID lpMem; // [esp+18h] [ebp-40h] BYREF
  struct DesktopData *v46; // [esp+1Ch] [ebp-3Ch] BYREF
  IconGridItemWorker *v47; // [esp+20h] [ebp-38h] BYREF
  struct DesktopData *v48; // [esp+24h] [ebp-34h] BYREF
  unsigned int v49; // [esp+28h] [ebp-30h] BYREF
  bool v50; // [esp+2Dh] [ebp-2Bh] BYREF
  bool v51; // [esp+2Eh] [ebp-2Ah] BYREF
  bool v52; // [esp+2Fh] [ebp-29h] BYREF
  unsigned __int16 *v53; // [esp+30h] [ebp-28h] BYREF
  struct WorkspaceData *v54; // [esp+34h] [ebp-24h] BYREF
  WorkspaceData *v55; // [esp+38h] [ebp-20h] BYREF
  unsigned __int16 *v56; // [esp+3Ch] [ebp-1Ch] BYREF
  IconGridItemWorker *v57; // [esp+40h] [ebp-18h]
  struct GridWorkspace *v58; // [esp+44h] [ebp-14h] BYREF
  int v59; // [esp+54h] [ebp-4h]

  if ( *(_DWORD *)(this + 8) == 7 )
  {
    v52 = 0;
    v49 = 0;
    WorkspaceUtilizationInfo = (void *)DesktopData::GetWorkspaceUtilizationInfo(
                                         *(DesktopData **)(this + 4),
                                         0,
                                         &v52,
                                         &v49,
                                         0,
                                         0);
    v3 = WorkspaceUtilizationInfo;
    if ( (int)WorkspaceUtilizationInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        WorkspaceUtilizationInfo,
        v40,
        v41,
        v42);
      return v3;
    }
    if ( v52 )
    {
      v5 = *(DesktopDictionary **)this;
      v6 = 0;
      if ( *(_DWORD *)(*(_DWORD *)this + 36) )
      {
        while ( 1 )
        {
          Desktop = (void *)DesktopDictionary::GetDesktop(v5, v6, &v46);
          Workspace = (int)Desktop;
          if ( (int)Desktop < 0 )
            break;
          if ( v46 != *(struct DesktopData **)(this + 4) )
          {
            v51 = 0;
            Desktop = (void *)DesktopData::LooksTheSameToTheUser(
                                *(DesktopData **)(this + 4),
                                v46,
                                *(_BYTE *)(this + 33),
                                &v51);
            Workspace = (int)Desktop;
            if ( (int)Desktop < 0 )
              break;
            if ( v51 )
              SimpleList<WorkspaceData>::Clear((char *)v46 + 20);
          }
          v5 = *(DesktopDictionary **)this;
          if ( ++v6 >= *(_DWORD *)(*(_DWORD *)this + 36) )
            goto LABEL_12;
        }
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          Desktop,
          v40,
          v41,
          v42);
        return (void *)Workspace;
      }
LABEL_12:
      v9 = v49;
      wil::make_unique_nothrow<GridWorkspace [0]>(&v58, v49);
      v59 = 0;
      v10 = v58;
      if ( !v58 )
      {
        Workspace = -2147024882;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (void *)0x8007000E,
          v40,
          v41,
          v42);
LABEL_20:
        v10 = v58;
LABEL_62:
        if ( v10 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v10);
        }
        return (void *)Workspace;
      }
      UtilizedWorkspaceKeys = (void *)DesktopData::GetUtilizedWorkspaceKeys(*(DesktopData **)(this + 4), v58, v9);
      Workspace = (int)UtilizedWorkspaceKeys;
      if ( (int)UtilizedWorkspaceKeys < 0
        || (UtilizedWorkspaceKeys = (void *)DesktopDictionary::AddDesktop(*(DesktopDictionary **)this, &v48),
            Workspace = (int)UtilizedWorkspaceKeys,
            (int)UtilizedWorkspaceKeys < 0)
        || (UtilizedWorkspaceKeys = (void *)DesktopData::Init(v48, v10, v49),
            Workspace = (int)UtilizedWorkspaceKeys,
            (int)UtilizedWorkspaceKeys < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          UtilizedWorkspaceKeys,
          v40,
          v41,
          v42);
        goto LABEL_20;
      }
      v12 = v48;
      DesktopData::GetDesktopKey(v48, (void (__stdcall *)(LPVOID))&v56);
      LOBYTE(v59) = 1;
      v13 = *(DesktopDictionary **)this;
      v47 = 0;
      v50 = 0;
      DesktopIndex = (void *)DesktopDictionary::FindDesktopIndex(v13, v56, v12, (unsigned int *)&v47, &v50);
      Workspace = (int)DesktopIndex;
      if ( (int)DesktopIndex >= 0 )
      {
        if ( v50 )
        {
          v15 = (void *)DesktopDictionary::GetDesktop(*(DesktopDictionary **)this, (unsigned int)v47, &v44);
          Workspace = (int)v15;
          if ( (int)v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
              v15,
              v40,
              v41,
              v42);
            goto LABEL_50;
          }
          SimpleList<WorkspaceData>::Clear((char *)v44 + 20);
        }
        v16 = v49;
        v17 = v49;
        *(_DWORD *)(this + 20) = v48;
        unique = (int *)wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&lpMem, v17);
        v19 = *unique;
        *unique = 0;
        v20 = *(void **)(this + 24);
        *(_DWORD *)(this + 24) = v19;
        if ( v20 )
        {
          v38 = v20;
          v21 = GetProcessHeap();
          HeapFree(v21, 0, v38);
        }
        v22 = lpMem;
        lpMem = 0;
        if ( v22 )
        {
          v39 = v22;
          v23 = GetProcessHeap();
          HeapFree(v23, 0, v39);
        }
        v24 = *(DesktopData **)(this + 4);
        v25 = 0;
        v49 = 0;
        *(_DWORD *)(this + 28) = v16;
        v48 = 0;
        if ( *((_DWORD *)v24 + 6) )
        {
          v46 = 0;
          while ( 1 )
          {
            Workspace = DesktopData::GetWorkspace(v24, (unsigned int)v25, &v55);
            if ( Workspace < 0 )
              break;
            if ( !WorkspaceData::IsIgnorable(v55) )
            {
              v26 = v46;
              v27 = v49;
              v28 = v48;
              *(_DWORD *)((char *)v46 + *(_DWORD *)(this + 24)) = v49;
              *(_DWORD *)((char *)v26 + *(_DWORD *)(this + 24) + 4) = v28;
              *(_DWORD *)((char *)v26 + *(_DWORD *)(this + 24) + 8) = 0;
              Workspace = DesktopData::GetWorkspace(*(DesktopData **)(this + 20), v27, &v54);
              if ( Workspace < 0 )
                break;
              v29 = (struct DesktopData *)*((_DWORD *)v55 + 14);
              v44 = v29;
              if ( v29 )
              {
                wil::make_unique_nothrow<IconGridItemWorker [0]>(v40, v41);
                LOBYTE(v59) = 2;
                v47 = v57;
                if ( !v57 )
                {
                  Workspace = -2147024882;
LABEL_55:
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
                    (void *)Workspace,
                    v40,
                    v41,
                    v42);
                  if ( v57 )
                    IconGridItemWorker::`vector deleting destructor'(v57, (unsigned int)v57);
                  goto LABEL_50;
                }
                Workspace = WorkspaceData::GetIconCopies(v55, v57, (unsigned int)v29);
                if ( Workspace < 0 )
                  goto LABEL_55;
                v30 = v44;
                v31 = v47;
                v32 = v49;
                if ( v44 )
                {
                  v33 = (unsigned int *)((char *)v47 + 16);
                  lpMem = v44;
                  do
                  {
                    v34 = lpMem == (LPVOID)1;
                    lpMem = (char *)lpMem - 1;
                    *v33 = v32;
                    v33 += 8;
                  }
                  while ( !v34 );
                }
                Workspace = WorkspaceData::AddIcons(v54, v31, v30, v32, v30);
                if ( Workspace < 0 )
                  goto LABEL_55;
                Workspace = WorkspaceData::SetIcons(v55, v47, 0, v48, v35);
                if ( Workspace < 0 )
                  goto LABEL_55;
                LOBYTE(v59) = 1;
                v57 = 0;
                if ( v47 )
                  IconGridItemWorker::`vector deleting destructor'(v47, v36);
              }
              ++v49;
              v46 = (struct DesktopData *)((char *)v46 + 12);
            }
            v24 = *(DesktopData **)(this + 4);
            v25 = (struct DesktopData *)((char *)v48 + 1);
            v48 = v25;
            if ( (unsigned int)v25 >= *((_DWORD *)v24 + 6) )
              goto LABEL_48;
          }
        }
        else
        {
LABEL_48:
          Workspace = DesktopData::LinkTo(
                        v24,
                        *(const struct DesktopData **)(this + 20),
                        (const struct DesktopMatchInformation *)this);
          if ( Workspace >= 0 )
          {
            Workspace = 0;
LABEL_60:
            LOBYTE(v59) = 0;
            if ( v56 )
            {
              v53 = v56;
              v43 = CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v43, &v53);
            }
            goto LABEL_62;
          }
        }
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (void *)Workspace,
          v40,
          v41,
          v42);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          DesktopIndex,
          v40,
          v41,
          v42);
      }
LABEL_50:
      v10 = v58;
      goto LABEL_60;
    }
  }
  return 0;
}
