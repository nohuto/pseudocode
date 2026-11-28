/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x69A50708 (-_OnMenuMessage@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Def_InitFileCommands@24 @ 0x698B27C1 (_Def_InitFileCommands@24.c)
 *     _Def_InitEditCommands@24 @ 0x698B2830 (_Def_InitEditCommands@24.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     _SHPrettyMenuForDefcm@20 @ 0x6995D55A (_SHPrettyMenuForDefcm@20.c)
 *     _SHPrepareMenuForDefcm@20 @ 0x6996A535 (_SHPrepareMenuForDefcm@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?HasClientItems@@YGHPAUHMENU__@@@Z @ 0x69A40479 (-HasClientItems@@YGHPAUHMENU__@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AAEKK@Z @ 0x69A49806 (-_AttributesFromSelection@CDefView@@AAEKK@Z.c)
 *     ?_ForwardMenuMessages@CDefView@@AAEJKIIJPAJPAH@Z @ 0x69A4BCA1 (-_ForwardMenuMessages@CDefView@@AAEJKIIJPAJPAH@Z.c)
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_RemoveContextMenuItems@@YGXPAUHMENU__@@@Z @ 0x69A50E01 (-_RemoveContextMenuItems@@YGXPAUHMENU__@@@Z.c)
 *     ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8 (-_SHPrettyMenu@@YGXPAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A51798 (-_SetEditMenus@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z @ 0x69C069E7 (-_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z.c)
 *     _Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs@16 @ 0x69CB7337 (_Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs@16.c)
 *     _SHUnprepareMenuForDefcm@12 @ 0x69CB7536 (_SHUnprepareMenuForDefcm@12.c)
 */

int __thiscall CDefView::_OnInitMenuPopup(CDefView *this, HMENU hMenu, UINT item, unsigned __int16 a4)
{
  HMENU v4; // ebx
  HMENU v6; // esi
  int v7; // esi
  char v8; // al
  int v9; // ecx
  const WCHAR *v10; // esi
  int v11; // eax
  char v12; // al
  int v13; // eax
  int v14; // ecx
  void (__thiscall *v15)(_DWORD, _DWORD, _DWORD, GUID *, char *); // ecx
  int v16; // eax
  bool v17; // zf
  int v18; // ebx
  UINT MenuItemID; // eax
  IUnknown **v20; // ecx
  int (__stdcall *v21)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // edi
  int v23; // [esp+Ch] [ebp-64h]
  struct _ITEMIDLIST_ABSOLUTE **v24; // [esp+10h] [ebp-60h]
  size_t v25; // [esp+14h] [ebp-5Ch]
  int v26; // [esp+14h] [ebp-5Ch]
  HMENU v27; // [esp+18h] [ebp-58h]
  unsigned int v28; // [esp+28h] [ebp-48h] BYREF
  int v29; // [esp+2Ch] [ebp-44h] BYREF
  void *v30; // [esp+30h] [ebp-40h] BYREF
  tagMENUITEMINFOW mii; // [esp+34h] [ebp-3Ch] BYREF

  v4 = hMenu;
  v28 = (unsigned int)hMenu;
  v6 = (HMENU)*((_DWORD *)this + 93);
  if ( v6 )
  {
    LODWORD(v25) = 48;
    memset(&mii, 0, v25);
    mii.cbSize = 48;
    mii.fMask = 6;
    if ( GetMenuItemInfoW(v6, item, 1, &mii) )
    {
      if ( mii.hSubMenu == hMenu )
      {
        switch ( mii.wID )
        {
          case 0x8000u:
            _RemoveContextMenuItems(v27);
            SHUnprepareMenuForDefcm(hMenu, v9);
            v10 = (const WCHAR *)((char *)this + 320);
            IUnknown_SetSite(*((IUnknown **)this + 80), 0);
            SafeRelease<ICapabilities>((int *)this + 80);
            v11 = *((_DWORD *)this + 92);
            if ( v11 == 2 )
            {
              v12 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v12, (int)hMenu, 28672, 0, 0, 0);
              v30 = 0;
              CDefView::_CreateSelectionContextMenu(this, 0, &_GUID_000214e4_0000_0000_c000_000000000046, &v30);
              v13 = *((_DWORD *)this + 77);
              v23 = *((_DWORD *)this + 88);
              v29 = 0;
              (*(void (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v13 + 32))(
                *(_DWORD *)(*(_DWORD *)v13 + 32),
                v13,
                v23,
                &_GUID_000214e4_0000_0000_c000_000000000046,
                &v29);
              v10 = (const WCHAR *)((char *)this + 320);
              mii.hbmpItem = (HBITMAP)v30;
              *((_DWORD *)&mii.hbmpItem + 1) = v29;
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(
                (struct IContextMenu **)&mii.hbmpItem,
                v14,
                (int)this + 320);
              SafeRelease<ICapabilities>((int *)&v30);
              SafeRelease<ICapabilities>(&v29);
            }
            else if ( v11 == 1 )
            {
              v15 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, char *))(**((_DWORD **)this + 77) + 32);
              v15(
                v15,
                *((_DWORD *)this + 77),
                *((_DWORD *)this + 88),
                &_GUID_000214e4_0000_0000_c000_000000000046,
                (char *)this + 320);
              v10 = (const WCHAR *)((char *)this + 320);
            }
            v16 = SHPrepareMenuForDefcm(hMenu, 0, v10, 0, 0x7700u, 30976);
            v17 = *(_DWORD *)v10 == 0;
            v29 = v16;
            if ( !v17 )
            {
              v18 = GetKeyState(16) >= 0 ? 65568 : 65824;
              IUnknown_SetSite(*(IUnknown **)v10, (IUnknown *)this);
              v26 = v18;
              v4 = (HMENU)v28;
              (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD, int, int, int))(**(_DWORD **)v10 + 12))(
                *(_DWORD *)(**(_DWORD **)v10 + 12),
                *(_DWORD *)v10,
                v28,
                0,
                30464,
                30976,
                v26);
              v16 = v29;
            }
            SHPrettyMenuForDefcm(v4, 0, 0x7700u, 30976, v16);
            break;
          case 0x8040u:
            IUnknown_SetSite(*((IUnknown **)this + 101), (IUnknown *)this);
            v7 = *((_DWORD *)this + 101);
            v8 = CDefView::_AttributesFromSelection(this, 3u);
            Def_InitEditCommands(v8, (int)hMenu, 28672, v7, 0, (int)this);
            IUnknown_SetSite(*((IUnknown **)this + 101), 0);
            CDefView::_SetEditMenus(this, hMenu);
            _SHPrettyMenu(v27);
            break;
          case 0x8080u:
            CDefView::_InitViewMenu((void **)this, hMenu);
            break;
        }
      }
    }
  }
  MenuItemID = GetMenuItemID(v4, 0);
  CDefView::_ForwardMenuMessages(
    this,
    MenuItemID,
    0x117u,
    (unsigned int)v4,
    (unsigned __int16)item | (a4 << 16),
    0,
    (int *)&v28);
  if ( !v28 )
  {
    if ( *((_DWORD *)this + 93) )
    {
      if ( *((_DWORD *)this + 122) )
      {
        if ( HasClientItems(v4) )
        {
          v20 = (IUnknown **)*((_DWORD *)this + 122);
          if ( v20 )
          {
            v21 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v20)[3].__vftable;
            v24 = (struct _ITEMIDLIST_ABSOLUTE **)(((unsigned __int16)item << 16) | 0x7200);
            if ( v21 == CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v20, 7u, v24, (struct _GUID *)v4);
            else
              ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, HMENU))v21)(
                v21,
                v20,
                7,
                v24,
                v4);
          }
        }
      }
    }
  }
  return 0;
}
