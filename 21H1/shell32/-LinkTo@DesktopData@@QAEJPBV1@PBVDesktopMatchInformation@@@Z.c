/*
 * XREFs of ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F1F6 (-CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z @ 0x6993706E (-GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z.c)
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@I@Z @ 0x6994E3B8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIconCount@DesktopData@@QBEJPAI@Z @ 0x6994EEAD (-GetIconCount@DesktopData@@QBEJPAI@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z @ 0x6994FE58 (-GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YG?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@I@Z @ 0x6994FFC5 (--$make_unique_nothrow@$$BY0A@H@wil@@YG-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??_EIconGridItem@@QAEPAXI@Z @ 0x69960E11 (--_EIconGridItem@@QAEPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall DesktopData::LinkTo(
        DesktopData *this,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3)
{
  IconGridItem *v4; // esi
  unsigned int v5; // edx
  int *unique; // eax
  int v7; // ecx
  void *v8; // eax
  HANDLE ProcessHeap; // eax
  LPVOID v10; // eax
  HANDLE v11; // eax
  int WorkspaceUtilizationInfo; // edi
  unsigned int i; // ecx
  void *v14; // edi
  unsigned int v15; // edx
  int v16; // ecx
  int v17; // eax
  int v18; // edi
  void *v19; // eax
  void (__stdcall *DesktopKey)(LPVOID); // eax
  void (__stdcall *v21)(LPVOID); // edi
  LPVOID *v22; // esi
  IconGridItem *v23; // esi
  void *Icons; // eax
  unsigned int v25; // ecx
  void *v26; // eax
  HANDLE v27; // eax
  void *v29; // [esp-4h] [ebp-5Ch]
  void *v30; // [esp-4h] [ebp-5Ch]
  void *v31; // [esp-4h] [ebp-5Ch]
  unsigned int v32; // [esp+0h] [ebp-58h]
  const char *v33; // [esp+4h] [ebp-54h]
  int v34; // [esp+8h] [ebp-50h]
  char v35[4]; // [esp+10h] [ebp-48h] BYREF
  DWORD LastError; // [esp+14h] [ebp-44h]
  DesktopData *v37; // [esp+18h] [ebp-40h]
  char v38; // [esp+1Ch] [ebp-3Ch]
  void (__stdcall *v39)(LPVOID); // [esp+20h] [ebp-38h] BYREF
  int v40; // [esp+24h] [ebp-34h] BYREF
  void (__stdcall *v41)(LPVOID); // [esp+28h] [ebp-30h] BYREF
  unsigned int v42; // [esp+2Ch] [ebp-2Ch] BYREF
  LPVOID lpMem; // [esp+30h] [ebp-28h] BYREF
  bool v44; // [esp+37h] [ebp-21h] BYREF
  int v45; // [esp+38h] [ebp-20h] BYREF
  LPVOID v46; // [esp+3Ch] [ebp-1Ch] BYREF
  IconGridItem *v47; // [esp+40h] [ebp-18h] BYREF
  int v48; // [esp+54h] [ebp-4h]

  v4 = a3;
  v5 = *((_DWORD *)this + 6);
  v42 = (unsigned int)a2;
  v47 = a3;
  unique = wil::make_unique_nothrow<int [0]>(&lpMem, v5);
  v7 = *unique;
  *unique = 0;
  v8 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = v7;
  if ( v8 )
  {
    v29 = v8;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v29);
  }
  v10 = lpMem;
  lpMem = 0;
  if ( v10 )
  {
    v30 = v10;
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v30);
  }
  if ( !*((_DWORD *)this + 9) )
  {
    WorkspaceUtilizationInfo = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)0x8007000E,
      v32,
      v33,
      v34);
    return WorkspaceUtilizationInfo;
  }
  v37 = this;
  v38 = 1;
  v48 = 0;
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
    *(_DWORD *)(*((_DWORD *)this + 9) + 4 * i) = -1;
  v14 = (void *)*((_DWORD *)a3 + 2);
  v15 = 0;
  v46 = v14;
  if ( *((_DWORD *)a3 + 7) )
  {
    v16 = 0;
    do
    {
      v17 = *((_DWORD *)v4 + 6);
      if ( v14 == (void *)6 )
      {
        v18 = *(_DWORD *)(v17 + v16);
        v19 = *(void **)(v17 + v16 + 4);
      }
      else
      {
        v18 = *(_DWORD *)(v17 + v16 + 4);
        v19 = *(void **)(v17 + v16);
      }
      lpMem = v19;
      ++v15;
      v16 += 12;
      *(_DWORD *)(*((_DWORD *)this + 9) + 4 * v18) = v19;
      v4 = v47;
      v14 = v46;
    }
    while ( v15 < *((_DWORD *)v47 + 7) );
  }
  DesktopKey = DesktopData::GetDesktopKey((_DWORD *)v42, (void (__stdcall *)(LPVOID))&v40);
  v21 = DesktopKey;
  v22 = (LPVOID *)((char *)this + 12);
  if ( (char *)((char *)this + 12) != (char *)DesktopKey )
  {
    lpMem = *(LPVOID *)DesktopKey;
    if ( *v22 )
    {
      v46 = *v22;
      v35[0] = 0;
      LastError = GetLastError();
      v41 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v41, &v46);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v35);
    }
    *v22 = lpMem;
    *(_DWORD *)v21 = 0;
  }
  if ( v40 )
  {
    v45 = v40;
    v39 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v39, &v45);
  }
  if ( !*v22 )
  {
    WorkspaceUtilizationInfo = -2147024882;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)WorkspaceUtilizationInfo,
      v32,
      v33,
      v34);
LABEL_34:
    if ( v38 )
    {
      v26 = (void *)*((_DWORD *)this + 9);
      *((_DWORD *)this + 9) = 0;
      if ( v26 )
      {
        v31 = v26;
        v27 = GetProcessHeap();
        HeapFree(v27, 0, v31);
      }
    }
    return WorkspaceUtilizationInfo;
  }
  *((_DWORD *)this + 13) = v42;
  v44 = 0;
  WorkspaceUtilizationInfo = (int)DesktopData::GetWorkspaceUtilizationInfo(this, &v44, 0, 0, 0, 0);
  if ( WorkspaceUtilizationInfo < 0 )
    goto LABEL_26;
  v38 = 0;
  if ( *((_DWORD *)v47 + 2) != 6 )
  {
    *((_BYTE *)this + 48) = !v44;
LABEL_33:
    WorkspaceUtilizationInfo = 0;
    goto LABEL_34;
  }
  v42 = 0;
  *((_BYTE *)this + 48) = 0;
  WorkspaceUtilizationInfo = (int)DesktopData::GetIconCount(this, &v42);
  if ( WorkspaceUtilizationInfo < 0 )
    goto LABEL_26;
  wil::make_unique_nothrow<IconGridItem [0]>(&v47, v42);
  LOBYTE(v48) = 1;
  v23 = v47;
  Icons = (void *)DesktopData::GetIcons(this, v47, v42);
  WorkspaceUtilizationInfo = (int)Icons;
  if ( (int)Icons >= 0 )
  {
    if ( v23 )
      IconGridItem::`vector deleting destructor'(v23, v25);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    Icons,
    v32,
    v33,
    v34);
  if ( v47 )
    IconGridItem::`vector deleting destructor'(v47, (unsigned int)v47);
  return WorkspaceUtilizationInfo;
}
