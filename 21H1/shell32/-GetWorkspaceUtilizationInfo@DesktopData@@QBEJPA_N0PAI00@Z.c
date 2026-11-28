/*
 * XREFs of ?GetWorkspaceUtilizationInfo@DesktopData@@QBEJPA_N0PAI00@Z @ 0x6994FE58
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z @ 0x69D0D085 (-GetUtilizedWorkspaceKeys@DesktopData@@QBEJPAUGridWorkspace@@I@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z @ 0x69D0D1A6 (-LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall DesktopData::GetWorkspaceUtilizationInfo(
        DesktopData *this,
        bool *a2,
        bool *a3,
        unsigned int *a4,
        bool *a5,
        bool *a6)
{
  bool *v6; // ecx
  unsigned int *v7; // eax
  unsigned int v8; // esi
  bool *v9; // edx
  _DWORD *v10; // eax
  void *PtrAt; // esi
  unsigned int v13; // [esp+0h] [ebp-34h]
  const char *v14; // [esp+4h] [ebp-30h]
  int v15; // [esp+8h] [ebp-2Ch]
  unsigned int v16; // [esp+18h] [ebp-1Ch]
  unsigned int v17; // [esp+20h] [ebp-14h]
  bool v19; // [esp+28h] [ebp-Ch]
  bool v20; // [esp+29h] [ebp-Bh]
  char v21; // [esp+2Ah] [ebp-Ah]
  char v22; // [esp+2Bh] [ebp-9h]
  struct WorkspaceData *v23; // [esp+2Ch] [ebp-8h] BYREF

  v6 = a3;
  if ( !a2 && !a3 && !a4 && !a5 && !a6 )
    return 0;
  v22 = 0;
  v21 = 0;
  v20 = 0;
  v19 = 0;
  v16 = 0;
  v7 = a4;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v8 = 0;
  v17 = 0;
  v9 = a2;
  if ( !*((_DWORD *)this + 6) )
  {
LABEL_23:
    if ( v9 )
    {
      *v9 = v22;
      v7 = a4;
    }
    if ( v6 )
      *v6 = v21;
    if ( v7 )
      *v7 = v16;
    if ( a5 )
      *a5 = v20;
    if ( a6 )
      *a6 = v19;
    return 0;
  }
  v10 = (_DWORD *)((char *)this + 20);
  while ( 1 )
  {
    v23 = 0;
    PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt(v10, v8, &v23);
    if ( (int)PtrAt < 0 )
      break;
    if ( *((_DWORD *)v23 + 11) || *((_DWORD *)v23 + 12) )
      v20 = 1;
    PtrAt = (void *)DesktopData::GetWorkspace(this, v17, &v23);
    if ( (int)PtrAt < 0 )
      break;
    if ( *((_DWORD *)v23 + 14) )
      goto LABEL_19;
    if ( (*((_BYTE *)v23 + 36) & 1) != 0 )
      v22 = 1;
    v19 = 1;
    if ( (*((_BYTE *)v23 + 36) & 1) != 0 )
    {
LABEL_19:
      ++v16;
      if ( v21 )
        v22 = 1;
    }
    else
    {
      v21 = 1;
    }
    v8 = v17 + 1;
    v17 = v8;
    v10 = (_DWORD *)((char *)this + 20);
    if ( v8 >= *((_DWORD *)this + 6) )
    {
      v7 = a4;
      v6 = a3;
      v9 = a2;
      goto LABEL_23;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    PtrAt,
    v13,
    v14,
    v15);
  return PtrAt;
}
