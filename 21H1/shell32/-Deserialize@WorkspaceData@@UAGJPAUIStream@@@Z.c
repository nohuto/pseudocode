/*
 * XREFs of ?Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z @ 0x699530E0
 * Callers:
 *     ?ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z @ 0x69952F1C (-ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z @ 0x6994CAE0 (-ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z.c)
 *     ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2 (--$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z.c)
 *     ?Deserialize@GridWorkspaceWorker@@UAGJPAUIStream@@@Z @ 0x699535F0 (-Deserialize@GridWorkspaceWorker@@UAGJPAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

int __stdcall WorkspaceData::Deserialize(WorkspaceData *this, struct IStream *a2)
{
  void *v2; // eax
  int v3; // edi
  signed int v4; // eax
  void *v5; // eax
  int v6; // eax
  int (__stdcall *v7)(GridWorkspaceWorker *__hidden, struct IStream *); // edi
  void *v8; // eax
  void *Icons; // eax
  GridWorkspaceWorker *v11; // [esp-8h] [ebp-24h]
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  const char *v13; // [esp+4h] [ebp-18h]
  int v14; // [esp+8h] [ebp-14h]
  unsigned int v15; // [esp+10h] [ebp-Ch] BYREF
  char v16[4]; // [esp+14h] [ebp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+20h] [ebp+4h]

  *(_DWORD *)v16 = 0;
  v15 = 0;
  v2 = (void *)StreamHelper_Read<unsigned int>((unsigned int)&v15, a2);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      v2,
      v12,
      v13,
      v14);
    v4 = *(_DWORD *)v16;
  }
  else
  {
    v4 = v15;
    if ( v15 != 65538 && v15 != 65537 )
    {
      v3 = -2147023881;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6A,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x800703F7,
        (int)"WorkspaceData::ReadVersionInfo fails due to %d",
        v16);
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (void *)v3,
        v12,
        v13,
        v14);
      return v3;
    }
    *(_DWORD *)v16 = v15;
    v3 = 0;
  }
  if ( v3 < 0 )
    goto LABEL_23;
  if ( v4 > 65537 )
  {
    v5 = (void *)StreamHelper_Read<unsigned int>((unsigned int)this + 44, a2);
    v3 = (int)v5;
    if ( (int)v5 < 0
      || (v5 = (void *)StreamHelper_Read<unsigned int>((unsigned int)this + 48, a2), v3 = (int)v5, (int)v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        v5,
        v12,
        v13,
        v14);
    }
    else
    {
      v3 = 0;
    }
    if ( v3 < 0 )
      goto LABEL_23;
  }
  v11 = (WorkspaceData *)((char *)this + 12);
  v6 = *((_DWORD *)this + 3);
  v7 = *(int (__stdcall **)(GridWorkspaceWorker *__hidden, struct IStream *))(v6 + 4);
  v8 = (void *)(v7 == GridWorkspaceWorker::Deserialize
              ? GridWorkspaceWorker::Deserialize(v11, a2)
              : ((int (__thiscall *)(_DWORD, GridWorkspaceWorker *, struct IStream *))v7)(*(_DWORD *)(v6 + 4), v11, a2));
  v3 = (int)v8;
  if ( (int)v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      v8,
      v12,
      v13,
      v14);
  else
    v3 = 0;
  if ( v3 < 0 )
    goto LABEL_23;
  Icons = (void *)WorkspaceData::ReadIcons(this, a2);
  v3 = (int)Icons;
  if ( (int)Icons >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    Icons,
    v12,
    v13,
    v14);
  return v3;
}
