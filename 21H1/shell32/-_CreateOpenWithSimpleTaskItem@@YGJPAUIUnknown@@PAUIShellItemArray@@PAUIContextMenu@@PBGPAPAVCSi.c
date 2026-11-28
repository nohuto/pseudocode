/*
 * XREFs of ?_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSimpleTaskItem@@PAI@Z @ 0x69A9C5BE
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z @ 0x69A97CF0 (-Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QAE@XZ @ 0x69959FDC (--1CAutoWaitCursor@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z @ 0x69A8DC58 (-Create_SimpleTaskItem@@YGJPBG00PAPAVCSimpleTaskItem@@@Z.c)
 *     ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8 (-SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContext.c)
 *     ?_GetMenuItemString@@YGJPAUHMENU__@@IPAPAG@Z @ 0x69A9D5C5 (-_GetMenuItemString@@YGJPAUHMENU__@@IPAPAG@Z.c)
 *     _ContextMenu_GetCommandStringHelp@16 @ 0x69CB80B6 (_ContextMenu_GetCommandStringHelp@16.c)
 */

int __userpurge _CreateOpenWithSimpleTaskItem@<eax>(
        _DWORD **a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        struct IContextMenu *a5,
        unsigned __int16 *a6,
        struct CSimpleTaskItem **a7,
        unsigned int *a8)
{
  struct IUnknown *v8; // esi
  int v9; // eax
  int MenuItemString; // ebx
  HMENU PopupMenu; // edi
  UINT MenuDefaultItem; // esi
  signed int LastError; // eax
  bool v14; // sf
  int v15; // eax
  WCHAR *v16; // edx
  struct IContextMenuVtbl *v17; // eax
  struct IContextMenu *v18; // ecx
  struct IContextMenuVtbl *v19; // edi
  signed int v20; // eax
  bool v21; // sf
  size_t v23; // [esp-4h] [ebp-32Ch]
  unsigned int v24; // [esp+0h] [ebp-328h]
  const unsigned __int16 *v25; // [esp+0h] [ebp-328h]
  unsigned __int16 **v26; // [esp+4h] [ebp-324h]
  struct CSimpleTaskItem **v27; // [esp+4h] [ebp-324h]
  HCURSOR v28[2]; // [esp+10h] [ebp-318h] BYREF
  HMENU v29; // [esp+18h] [ebp-310h]
  struct IContextMenu *v30; // [esp+1Ch] [ebp-30Ch]
  struct IShellItemArray *v31; // [esp+20h] [ebp-308h]
  unsigned __int16 v32[2]; // [esp+24h] [ebp-304h] BYREF
  IUnknown *punkSite; // [esp+28h] [ebp-300h] BYREF
  IUnknown *punk; // [esp+2Ch] [ebp-2FCh] BYREF
  WCHAR pszIconFile[272]; // [esp+30h] [ebp-2F8h] BYREF
  WCHAR pwszDst[106]; // [esp+250h] [ebp-D8h] BYREF
  int v37; // [esp+324h] [ebp-4h]

  v8 = a2;
  punkSite = a2;
  v31 = a4;
  a5->lpVtbl = 0;
  v30 = a5;
  *(_DWORD *)v32 = a6;
  if ( a6 )
    *(_DWORD *)a6 = -1;
  if ( a3 )
  {
    v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, IUnknown **))a3->QueryInterface)(
           a3->QueryInterface,
           a3,
           &_GUID_000214e4_0000_0000_c000_000000000046,
           &punk);
    v8 = punkSite;
  }
  else
  {
    v9 = SHGetContextMenuOfSelection(a2, a1, 16, &punk);
  }
  MenuItemString = v9;
  if ( v9 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    v29 = PopupMenu;
    if ( PopupMenu )
    {
      CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v28, v8);
      v37 = 0;
      IUnknown_SetSite(punk, v8);
      MenuItemString = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
                         punk->__vftable[1].QueryInterface,
                         punk,
                         PopupMenu,
                         0,
                         1,
                         0x7FFF,
                         1);
      if ( MenuItemString >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem == -1 )
        {
          LastError = GetLastError();
          MenuItemString = LastError;
          v14 = LastError < 0;
          if ( LastError > 0 )
          {
            MenuItemString = (unsigned __int16)LastError | 0x80070000;
            v14 = 1;
          }
          if ( !v14 )
            MenuItemString = -2147467259;
        }
        else
        {
          if ( *(_DWORD *)v32 )
            **(_DWORD **)v32 = MenuDefaultItem;
          MenuItemString = _GetMenuItemString((HMENU)&punkSite, v24, v26);
          if ( MenuItemString >= 0 )
          {
            ContextMenu_GetCommandStringHelp(punk, pwszDst, 100);
            LODWORD(v23) = 540;
            memset(pszIconFile, 0, v23);
            if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, UINT, int, _DWORD, WCHAR *, int))punk->__vftable[1].Release)(
                   punk->__vftable[1].Release,
                   punk,
                   MenuDefaultItem - 1,
                   20,
                   0,
                   pszIconFile,
                   270) < 0
              || (v15 = PathParseIconLocationW(pszIconFile), v16 = pszIconFile, !v15) )
            {
              v16 = (WCHAR *)v31;
            }
            MenuItemString = Create_SimpleTaskItem(v16, (const WCHAR *)punkSite, pwszDst, v32, v25, v27);
            if ( MenuItemString >= 0 )
            {
              v17 = *(struct IContextMenuVtbl **)v32;
              v18 = v30;
              v19 = *(struct IContextMenuVtbl **)v32;
              *(_DWORD *)(*(_DWORD *)v32 + 20) = _OnDefaultVerb;
              v19->QueryInterface = (HRESULT (__stdcall *)(IContextMenu *, const IID *const, void **))UICID_DefaultVerb[0];
              v19 = (struct IContextMenuVtbl *)((char *)v19 + 4);
              v19->QueryInterface = (HRESULT (__stdcall *)(IContextMenu *, const IID *const, void **))UICID_DefaultVerb[1];
              v19 = (struct IContextMenuVtbl *)((char *)v19 + 4);
              v19->QueryInterface = (HRESULT (__stdcall *)(IContextMenu *, const IID *const, void **))UICID_DefaultVerb[2];
              v19->AddRef = (ULONG (__stdcall *)(IContextMenu *))UICID_DefaultVerb[3];
              v18->lpVtbl = v17;
            }
            CoTaskMemFree(punkSite);
            PopupMenu = v29;
          }
        }
      }
      IUnknown_SetSite(punk, 0);
      DestroyMenu(PopupMenu);
      v37 = -1;
      CAutoWaitCursor::~CAutoWaitCursor(v28);
    }
    else
    {
      v20 = GetLastError();
      MenuItemString = v20;
      v21 = v20 < 0;
      if ( v20 > 0 )
      {
        MenuItemString = (unsigned __int16)v20 | 0x80070000;
        v21 = 1;
      }
      if ( !v21 )
        MenuItemString = -2147467259;
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return MenuItemString;
}
