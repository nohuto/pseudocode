/*
 * XREFs of ?LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z @ 0x69D0D1A6
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B (-IsLinked@DesktopData@@QBE_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@I@Z @ 0x6994DEB5 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z @ 0x6994FE58 (-GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z @ 0x69D0D085 (-GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z.c)
 */

void *__thiscall DesktopData::LooksTheSameToTheUser(DesktopData *this, const struct DesktopData *a2, bool a3, bool *a4)
{
  bool *v5; // edx
  void *WorkspaceUtilizationInfo; // esi
  unsigned int v8; // ebx
  char *v9; // edi
  int Workspace; // ebx
  struct GridWorkspace *v11; // esi
  unsigned int v12; // ecx
  struct WorkspaceData *v13; // ecx
  _DWORD *v14; // edx
  int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // eax
  _BYTE *v18; // ecx
  struct WorkspaceData *v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // ebx
  _BYTE *v22; // ebx
  unsigned int v23; // eax
  int v24; // ebx
  struct GridWorkspace *v25; // eax
  unsigned int v26; // ebx
  struct WorkspaceData *v27; // esi
  _DWORD *v28; // ebx
  unsigned int v29; // edi
  HANDLE ProcessHeap; // eax
  HANDLE v31; // eax
  unsigned int v32; // [esp+0h] [ebp-4Ch]
  const char *v33; // [esp+4h] [ebp-48h]
  int v34; // [esp+8h] [ebp-44h]
  unsigned int v36; // [esp+20h] [ebp-2Ch]
  unsigned int v37; // [esp+24h] [ebp-28h]
  struct GridWorkspace *v38; // [esp+24h] [ebp-28h]
  unsigned int v39; // [esp+28h] [ebp-24h] BYREF
  unsigned int v40; // [esp+2Ch] [ebp-20h] BYREF
  struct WorkspaceData *v41; // [esp+30h] [ebp-1Ch] BYREF
  LPVOID lpMem; // [esp+34h] [ebp-18h] BYREF
  LPVOID v43[4]; // [esp+38h] [ebp-14h] BYREF
  int v44; // [esp+48h] [ebp-4h]

  *a4 = 0;
  if ( !DesktopData::IsLinked(a2) )
  {
    WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, v5, v5, &v40, v5, v5);
    if ( (int)WorkspaceUtilizationInfo < 0
      || (WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(a2, 0, 0, &v39, 0, 0),
          (int)WorkspaceUtilizationInfo < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        WorkspaceUtilizationInfo,
        v32,
        v33,
        v34);
      return WorkspaceUtilizationInfo;
    }
    v8 = v39;
    if ( v40 == v39 )
    {
      v37 = *((_DWORD *)this + 6);
      wil::make_unique_nothrow<GridWorkspace [0]>(v43, v37);
      v44 = 0;
      v9 = (char *)v43[0];
      if ( !v43[0] )
      {
        Workspace = -2147024882;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (void *)0x8007000E,
          v32,
          v33,
          v34);
        return (void *)Workspace;
      }
      wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, v8);
      LOBYTE(v44) = 1;
      v11 = (struct GridWorkspace *)lpMem;
      if ( !lpMem )
      {
        Workspace = -2147024882;
        goto LABEL_16;
      }
      v12 = 0;
      v36 = 0;
      if ( v37 )
      {
        v40 = (unsigned int)(v9 + 16);
        while ( 1 )
        {
          v41 = 0;
          Workspace = DesktopData::GetWorkspace(this, v12, &v41);
          if ( Workspace < 0 )
            goto LABEL_16;
          v13 = v41;
          v14 = (_DWORD *)v40;
          *(_DWORD *)(v40 - 16) = *((_DWORD *)v41 + 5);
          *(v14 - 3) = *((_DWORD *)v13 + 6);
          *(v14 - 2) = *((_DWORD *)v13 + 7);
          *(v14 - 1) = *((_DWORD *)v13 + 8);
          v15 = *((_DWORD *)v13 + 9);
          v12 = v36 + 1;
          *v14 = v15;
          v36 = v12;
          v40 = (unsigned int)(v14 + 5);
          if ( v12 >= v37 )
          {
            v8 = v39;
            break;
          }
        }
      }
      Workspace = (int)DesktopData::GetUtilizedWorkspaceKeys(a2, v11, v8);
      if ( Workspace < 0 )
      {
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (void *)Workspace,
          v32,
          v33,
          v34);
        v9 = (char *)v43[0];
        v11 = (struct GridWorkspace *)lpMem;
LABEL_53:
        if ( v11 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v11);
        }
        v31 = GetProcessHeap();
        HeapFree(v31, 0, v9);
        return (void *)Workspace;
      }
      v41 = 0;
      v16 = v37;
      if ( a3 )
      {
        v40 = v37 + 1;
        v17 = 0;
        if ( v37 )
        {
          v18 = v9 + 16;
          while ( (*v18 & 1) == 0 )
          {
            ++v17;
            v18 += 20;
            if ( v17 >= v37 )
              goto LABEL_25;
          }
          v40 = v17;
        }
LABEL_25:
        v19 = (struct WorkspaceData *)v39;
        v20 = 0;
        v21 = v39 + 1;
        if ( v39 )
        {
          v22 = (char *)v11 + 16;
          while ( (*v22 & 1) == 0 )
          {
            ++v20;
            v22 += 20;
            if ( v20 >= v39 )
            {
              v21 = v39 + 1;
              goto LABEL_31;
            }
          }
          v21 = v20;
        }
LABEL_31:
        v23 = v40;
        if ( v40 > v37 )
          goto LABEL_52;
        if ( v21 > v39 )
          goto LABEL_52;
        v24 = 20 * v21;
        v40 *= 20;
        if ( *(_DWORD *)&v9[20 * v23] != *(_DWORD *)((char *)v11 + v24)
          || *(_DWORD *)&v9[v40 + 4] != *(_DWORD *)((char *)v11 + v24 + 4) )
        {
          goto LABEL_52;
        }
        v41 = (struct WorkspaceData *)1;
        *(_DWORD *)&v9[v40] = 0;
        *(_DWORD *)((char *)v11 + v24) = 0;
      }
      else
      {
        v19 = (struct WorkspaceData *)v39;
      }
      if ( v19 )
      {
        v25 = v11;
        v26 = (unsigned int)v19;
        v27 = v41;
        v38 = v25;
        v40 = (unsigned int)v19;
        do
        {
          if ( v16 )
          {
            v28 = v9;
            v39 = v16;
            v29 = v16;
            do
            {
              if ( *v28 )
              {
                if ( *(_DWORD *)v25 && *v28 == *(_DWORD *)v25 )
                {
                  v25 = v38;
                  v29 = v39;
                  if ( v28[1] == *((_DWORD *)v38 + 1) )
                  {
                    *v28 = 0;
                    *(_DWORD *)v38 = 0;
                    v27 = (struct WorkspaceData *)((char *)v27 + 1);
                  }
                }
                else
                {
                  v29 = v39;
                }
              }
              v28 += 5;
              v39 = --v29;
            }
            while ( v29 );
            v9 = (char *)v43[0];
            v26 = v40;
            v41 = v27;
          }
          v25 = (struct GridWorkspace *)((char *)v25 + 20);
          --v26;
          v38 = v25;
          v40 = v26;
        }
        while ( v26 );
        v11 = (struct GridWorkspace *)lpMem;
      }
      *a4 = v41 == v19;
LABEL_52:
      Workspace = 0;
      goto LABEL_53;
    }
  }
  return 0;
}
