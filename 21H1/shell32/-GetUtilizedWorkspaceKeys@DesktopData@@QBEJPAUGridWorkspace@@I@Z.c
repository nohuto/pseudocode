/*
 * XREFs of ?GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z @ 0x69D0D085
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z @ 0x69D0D1A6 (-LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z @ 0x6994FE58 (-GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsIgnorable@WorkspaceData@@QBE_NXZ @ 0x69D0CE99 (-IsIgnorable@WorkspaceData@@QBE_NXZ.c)
 */

void *__thiscall DesktopData::GetUtilizedWorkspaceKeys(DesktopData *this, struct GridWorkspace *a2, unsigned int a3)
{
  int WorkspaceUtilizationInfo; // esi
  unsigned int v6; // esi
  void *Workspace; // eax
  void *v8; // edi
  _DWORD *v9; // ecx
  int v10; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  _DWORD *v14; // [esp+10h] [ebp-10h]
  unsigned int v15; // [esp+14h] [ebp-Ch] BYREF
  WorkspaceData *v16; // [esp+18h] [ebp-8h] BYREF

  v15 = 0;
  WorkspaceUtilizationInfo = (int)DesktopData::GetWorkspaceUtilizationInfo(this, 0, 0, &v15, 0, 0);
  if ( WorkspaceUtilizationInfo < 0 )
    goto LABEL_2;
  if ( v15 != a3 )
  {
    WorkspaceUtilizationInfo = -2147024809;
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)WorkspaceUtilizationInfo,
      v11,
      v12,
      v13);
    return (void *)WorkspaceUtilizationInfo;
  }
  v15 = 0;
  v6 = 0;
  if ( !*((_DWORD *)this + 6) )
    return 0;
  v14 = (_DWORD *)((char *)a2 + 16);
  while ( 1 )
  {
    v16 = 0;
    Workspace = (void *)DesktopData::GetWorkspace(this, v6, &v16);
    v8 = Workspace;
    if ( (int)Workspace < 0 )
      break;
    if ( !WorkspaceData::IsIgnorable(v16) )
    {
      if ( v15 >= a3 )
      {
        WorkspaceUtilizationInfo = -2147483637;
        goto LABEL_2;
      }
      v10 = v9[5];
      ++v15;
      *(v14 - 4) = v10;
      *(v14 - 3) = v9[6];
      *(v14 - 2) = v9[7];
      *(v14 - 1) = v9[8];
      *v14 = v9[9];
      v14 += 5;
    }
    if ( ++v6 >= *((_DWORD *)this + 6) )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    Workspace,
    v11,
    v12,
    v13);
  return v8;
}
