/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x699346AE
 * Callers:
 *     ?Serialize@DesktopDictionary@@UAGJPAUIStream@@PAG@Z @ 0x6992EAD0 (-Serialize@DesktopDictionary@@UAGJPAUIStream@@PAG@Z.c)
 *     ?Validate@DesktopDictionary@@UAGJPAGIPA_N@Z @ 0x69938CD0 (-Validate@DesktopDictionary@@UAGJPAGIPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetIcons@IconNameTable@@QAEJQBUIconGridItem@@I@Z @ 0x69934A30 (-SetIcons@IconNameTable@@QAEJQBUIconGridItem@@I@Z.c)
 *     ?GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z @ 0x6993706E (-GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z.c)
 *     ?Serialize@IconNameTable@@UAGJPAUIStream@@PAG@Z @ 0x69938750 (-Serialize@IconNameTable@@UAGJPAUIStream@@PAG@Z.c)
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ??_EIconGridItem@@QAEPAXI@Z @ 0x69960E11 (--_EIconGridItem@@QAEPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  int v3; // edx
  DesktopData *v4; // esi
  int v5; // esi
  unsigned int v7; // ebx
  void *v8; // edi
  unsigned int v9; // eax
  void *Workspace; // eax
  int v11; // ecx
  unsigned int *v12; // eax
  unsigned int *v13; // edi
  char *v14; // edi
  void *Icons; // eax
  IconNameTable *v16; // ebx
  int (*v17)(IconNameTable *__hidden, struct IStream *, unsigned __int16 *); // esi
  unsigned int v18; // ecx
  size_t v19; // [esp-4h] [ebp-38h]
  unsigned int v20; // [esp-4h] [ebp-38h]
  const char *v21; // [esp+4h] [ebp-30h]
  int v22; // [esp+8h] [ebp-2Ch]
  struct WorkspaceData *v24; // [esp+1Ch] [ebp-18h] BYREF
  size_t Size; // [esp+20h] [ebp-14h]
  int v26; // [esp+30h] [ebp-4h]

  v3 = 0;
  if ( !*((_DWORD *)this + 9) )
  {
LABEL_5:
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (void *)0x80070057,
      HIDWORD(v19),
      v21,
      v22);
    return (void *)v5;
  }
  while ( 1 )
  {
    v4 = *(DesktopData **)(*((_DWORD *)this + 8) + 4 * v3);
    if ( !*((_DWORD *)v4 + 13) || *((DesktopData **)v4 + 13) == v4 )
      break;
    if ( (unsigned int)++v3 >= *((_DWORD *)this + 9) )
      goto LABEL_5;
  }
  v7 = 0;
  *((_DWORD *)v4 + 2) = this;
  if ( *((_DWORD *)v4 + 8) )
  {
    v7 = *((_DWORD *)v4 + 10);
LABEL_9:
    v8 = 0;
    goto LABEL_10;
  }
  v9 = 0;
  LODWORD(Size) = 0;
  if ( !*((_DWORD *)v4 + 6) )
    goto LABEL_9;
  while ( 1 )
  {
    v24 = 0;
    Workspace = (void *)DesktopData::GetWorkspace(v4, v9, &v24);
    v8 = Workspace;
    if ( (int)Workspace < 0 )
      break;
    v7 += *((_DWORD *)v24 + 14);
    v9 = Size + 1;
    LODWORD(Size) = v9;
    if ( v9 >= *((_DWORD *)v4 + 6) )
      goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    Workspace,
    HIDWORD(v19),
    v21,
    v22);
  v7 = (unsigned int)this;
LABEL_10:
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      v8,
      HIDWORD(v19),
      v21,
      v22);
    return v8;
  }
  v11 = (20 * (unsigned __int64)v7) >> 32 != 0 ? -1 : 20 * v7;
  LODWORD(Size) = __CFADD__(v11, 4) ? -1 : v11 + 4;
  v12 = (unsigned int *)operator new[](Size, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    LODWORD(v19) = Size;
    memset(v12, 0, v19);
    *v13 = v7;
    v14 = (char *)(v13 + 1);
    `eh vector constructor iterator'(
      v14,
      0x14u,
      v7,
      (void (__thiscall *)(void *))IconGridItem::IconGridItem,
      (void (__thiscall *)(void *))IconGridItem::~IconGridItem);
  }
  else
  {
    v14 = 0;
  }
  LODWORD(Size) = v14;
  v26 = 0;
  Icons = (void *)DesktopData::GetIcons(v4, (struct IconGridItem *)v14, v7);
  v5 = (int)Icons;
  if ( (int)Icons < 0
    || (v20 = v7,
        v16 = (DesktopDictionary *)((char *)this + 8),
        Icons = (void *)IconNameTable::SetIcons(
                          (DesktopDictionary *)((char *)this + 8),
                          (const struct IconGridItem *const)v14,
                          v20),
        v5 = (int)Icons,
        (int)Icons < 0)
    || ((v17 = **(int (***)(IconNameTable *__hidden, struct IStream *, unsigned __int16 *))v16,
         v17 != IconNameTable::Serialize)
      ? (Icons = (void *)((int (__thiscall *)(int (*)(IconNameTable *__hidden, struct IStream *, unsigned __int16 *), IconNameTable *, struct IStream *, unsigned __int16 *))v17)(
                           v17,
                           v16,
                           a2,
                           a3))
      : (Icons = (void *)IconNameTable::Serialize(v16, a2, a3)),
        v5 = (int)Icons,
        (int)Icons < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      Icons,
      HIDWORD(v19),
      v21,
      v22);
    if ( v14 )
      IconGridItem::`vector deleting destructor'((IconGridItem *)v14, v18);
    return (void *)v5;
  }
  v26 = -1;
  if ( v14 )
  {
    v26 = 1;
    `eh vector destructor iterator'(
      v14,
      0x14u,
      *((_DWORD *)v14 - 1),
      (void (__thiscall *)(void *))IconGridItem::~IconGridItem);
    operator delete[](v14 - 4, 20 * *((_DWORD *)v14 - 1) + 4);
  }
  return 0;
}
