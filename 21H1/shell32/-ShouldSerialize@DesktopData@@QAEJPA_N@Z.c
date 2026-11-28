/*
 * XREFs of ?ShouldSerialize@DesktopData@@QAEJPA_N@Z @ 0x699348EA
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AAEJPBVDesktopData@@PA_N@Z @ 0x6994E928 (-RemoveInMemoryDesktop@DesktopDictionary@@AAEJPBVDesktopData@@PA_N@Z.c)
 *     ?ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z @ 0x6994E9CC (-ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x6994F0E0 (-WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall DesktopData::ShouldSerialize(DesktopData *this, bool *a2)
{
  bool v3; // bl
  char v4; // dl
  unsigned int v5; // ecx
  char v6; // bh
  struct WorkspaceData *v7; // eax
  void *Workspace; // eax
  int v9; // esi
  int v10; // ecx
  int v11; // ebx
  struct WorkspaceData *v12; // eax
  void *v13; // eax
  int v14; // eax
  unsigned int v16; // [esp+0h] [ebp-24h]
  unsigned int v17; // [esp+0h] [ebp-24h]
  unsigned int v18; // [esp+0h] [ebp-24h]
  const char *v19; // [esp+4h] [ebp-20h]
  const char *v20; // [esp+4h] [ebp-20h]
  const char *v21; // [esp+4h] [ebp-20h]
  int v22; // [esp+8h] [ebp-1Ch]
  int v23; // [esp+8h] [ebp-1Ch]
  int v24; // [esp+8h] [ebp-1Ch]
  char v25; // [esp+16h] [ebp-Eh]
  char v26; // [esp+17h] [ebp-Dh]
  struct WorkspaceData *v27; // [esp+18h] [ebp-Ch] BYREF
  struct WorkspaceData *v28; // [esp+1Ch] [ebp-8h] BYREF

  *a2 = 0;
  v3 = *((_BYTE *)this + 48) == 0;
  v4 = 0;
  v5 = 0;
  v26 = 0;
  v6 = 0;
  v25 = 0;
  v27 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    while ( 1 )
    {
      v28 = 0;
      if ( v5 >= *((_DWORD *)this + 6) )
        break;
      v7 = *(struct WorkspaceData **)(*((_DWORD *)this + 5) + 4 * v5);
      v28 = v7;
      if ( *((_DWORD *)v7 + 11) || *((_DWORD *)v7 + 12) )
        v25 = 1;
      Workspace = (void *)DesktopData::GetWorkspace(this, v5, &v28);
      v9 = (int)Workspace;
      if ( (int)Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          Workspace,
          v16,
          v19,
          v22);
        v4 = 0;
        v26 = 0;
        v25 = 0;
        goto LABEL_13;
      }
      v10 = *((_DWORD *)v28 + 14);
      if ( v10 || (*((_BYTE *)v28 + 36) & 1) == 0 )
      {
        v4 = v26;
      }
      else
      {
        v4 = 1;
        v26 = 1;
      }
      if ( v10 || (*((_BYTE *)v28 + 36) & 1) != 0 )
      {
        if ( v6 )
        {
          v4 = 1;
          v26 = 1;
        }
      }
      else
      {
        v6 = 1;
      }
      v5 = (unsigned int)v27 + 1;
      v27 = (struct WorkspaceData *)v5;
      if ( v5 >= *((_DWORD *)this + 6) )
        goto LABEL_12;
    }
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x80070057,
      v16,
      v19,
      v22);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x80070057,
      v17,
      v20,
      v23);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)0x80070057,
      v18,
      v21,
      v24);
    goto LABEL_33;
  }
LABEL_12:
  v9 = 0;
LABEL_13:
  if ( v9 < 0 )
    goto LABEL_33;
  if ( *((_BYTE *)this + 48) )
  {
    if ( v4 )
      v3 = 1;
    goto LABEL_22;
  }
  v11 = 0;
  if ( *((_DWORD *)this + 8) )
  {
    v11 = *((_DWORD *)this + 10);
    goto LABEL_19;
  }
  v12 = 0;
  v28 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
LABEL_19:
    v14 = v11;
    v9 = 0;
    goto LABEL_20;
  }
  while ( 1 )
  {
    v27 = 0;
    v13 = (void *)DesktopData::GetWorkspace(this, (unsigned int)v12, &v27);
    v9 = (int)v13;
    if ( (int)v13 < 0 )
      break;
    v11 += *((_DWORD *)v27 + 14);
    v12 = (struct WorkspaceData *)((char *)v28 + 1);
    v28 = v12;
    if ( (unsigned int)v12 >= *((_DWORD *)this + 6) )
      goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    v13,
    v16,
    v19,
    v22);
  v14 = 0;
LABEL_20:
  if ( v9 >= 0 )
  {
    v3 = v14 != 0;
    if ( *((_DWORD *)this + 13) && *((DesktopData **)this + 13) != this && !v26 && !v25 )
      v3 = 0;
LABEL_22:
    *a2 = v3;
    return 0;
  }
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (void *)v9,
    v16,
    v19,
    v22);
  return v9;
}
