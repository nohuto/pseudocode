/*
 * XREFs of ?Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z @ 0x6992F1C0
 * Callers:
 *     ?WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6994F829 (-WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?Serialize@GridWorkspaceWorker@@UAGJPAUIStream@@PAG@Z @ 0x6994F900 (-Serialize@GridWorkspaceWorker@@UAGJPAUIStream@@PAG@Z.c)
 *     ?WriteIcons@WorkspaceData@@AAEJPAUIStream@@PAG@Z @ 0x699507D8 (-WriteIcons@WorkspaceData@@AAEJPAUIStream@@PAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WriteShift@WorkspaceData@@AAEJPAUIStream@@PAG@Z @ 0x699674BF (-WriteShift@WorkspaceData@@AAEJPAUIStream@@PAG@Z.c)
 *     ?WriteVersionInfo@WorkspaceData@@AAEJPAUIStream@@PAG@Z @ 0x699697C3 (-WriteVersionInfo@WorkspaceData@@AAEJPAUIStream@@PAG@Z.c)
 */

char *__stdcall WorkspaceData::Serialize(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  WorkspaceData *v3; // ecx
  int v4; // edx
  unsigned __int16 *v5; // eax
  char *v6; // eax
  bool v7; // zf
  int v8; // eax
  int v9; // edx
  char *v10; // esi
  __int16 v11; // bx
  char *v12; // esi
  char *v13; // eax
  _DWORD *v14; // eax
  char *v15; // eax
  GridWorkspaceWorker *v17; // [esp-Ch] [ebp-18h]
  unsigned int v18; // [esp+0h] [ebp-Ch]
  const char *v19; // [esp+4h] [ebp-8h]
  int v20; // [esp+8h] [ebp-4h]

  v3 = 0;
  if ( !a3 )
    goto LABEL_14;
  v4 = 64000;
  v5 = a3;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v3 = v4 != 0 ? (WorkspaceData *)(64000 - v4) : 0;
  v6 = v4 != 0 ? 0 : (char *)-2147024809;
  if ( v4 )
  {
    v8 = 64000 - (_DWORD)v3;
    v7 = v3 == (WorkspaceData *)64000;
    v3 = (WorkspaceData *)&a3[(_DWORD)v3];
    if ( v7 )
      goto LABEL_25;
    v9 = 2147483646;
    v10 = (char *)((char *)L"    Workspace Serialize Begin\r\n" - (char *)v3);
    do
    {
      if ( !v9 )
        break;
      v11 = *(_WORD *)((char *)v3 + (_DWORD)v10);
      if ( !v11 )
        break;
      *(_WORD *)v3 = v11;
      v3 = (WorkspaceData *)((char *)v3 + 2);
      --v9;
      --v8;
    }
    while ( v8 );
    if ( !v8 )
LABEL_25:
      v3 = (WorkspaceData *)((char *)v3 - 2);
    *(_WORD *)v3 = 0;
    v6 = v8 != 0 ? 0 : (char *)-2147024774;
  }
  v12 = v6 + 2147024774 != 0 ? v6 : 0;
  if ( (int)v12 >= 0 )
  {
LABEL_14:
    v13 = (char *)WorkspaceData::WriteVersionInfo(v3, a2, a3);
    v12 = v13;
    if ( (int)v13 < 0 )
      goto LABEL_33;
    v13 = (char *)WorkspaceData::WriteShift(this, a2, a3);
    v12 = v13;
    if ( (int)v13 < 0 )
      goto LABEL_33;
    v17 = (WorkspaceData *)((char *)this + 12);
    v14 = (_DWORD *)*((_DWORD *)this + 3);
    if ( (int (__stdcall *)(GridWorkspaceWorker *__hidden, struct IStream *, unsigned __int16 *))*v14 == GridWorkspaceWorker::Serialize )
      v15 = (char *)GridWorkspaceWorker::Serialize(v17, a2, a3);
    else
      v15 = (char *)((int (__thiscall *)(_DWORD, GridWorkspaceWorker *, struct IStream *, unsigned __int16 *))*v14)(
                      *v14,
                      v17,
                      a2,
                      a3);
    v12 = v15;
    if ( (int)v15 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        v15,
        v18,
        v19,
        v20);
    else
      v12 = 0;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        v12,
        v18,
        v19,
        v20);
      return v12;
    }
    v13 = (char *)WorkspaceData::WriteIcons(this, a2, a3);
    v12 = v13;
    if ( (int)v13 < 0 )
    {
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        v13,
        v18,
        v19,
        v20);
      return v12;
    }
    if ( !a3 )
      return 0;
    v6 = (char *)StringCchCatW(L"    Workspace Serialize End\r\n", v18, (const unsigned __int16 *)v19);
    v12 = v6 + 2147024774 != 0 ? v6 : 0;
    if ( (int)v12 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    v6 + 2147024774 != 0 ? v6 : 0,
    v18,
    v19,
    v20);
  return v12;
}
