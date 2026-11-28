/*
 * XREFs of ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@PAUIContextMenu3@@PAUHMENU__@@@Z @ 0x69B307B4
 * Callers:
 *     ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@@Z @ 0x69B306A8 (-_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z @ 0x69B2FCB0 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CEnumExplorerCommandOverIContextMenu::_CreateSubCommandsFromHMENU(
        CEnumExplorerCommandOverIContextMenu *this,
        struct IObjectCollection *a2,
        struct IContextMenu3 *a3,
        HMENU hMenu)
{
  int MenuItemCount; // edi
  int Instance; // esi
  signed int LastError; // eax
  bool v7; // sf
  signed int i; // ebx
  unsigned int v9; // ecx
  signed int v10; // eax
  bool v11; // sf
  size_t v13; // [esp-4h] [ebp-270h]
  const struct _GUID *v14; // [esp+0h] [ebp-26Ch]
  void **v15; // [esp+4h] [ebp-268h]
  tagMENUITEMINFOW mii; // [esp+20h] [ebp-24Ch] BYREF
  int v17; // [esp+268h] [ebp-4h]

  MenuItemCount = GetMenuItemCount(hMenu);
  if ( MenuItemCount == -1 )
  {
    LastError = GetLastError();
    Instance = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      Instance = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      Instance = -2147467259;
  }
  else
  {
    Instance = 0;
  }
  LODWORD(v13) = 520;
  memset(&mii.hbmpItem + 1, 0, v13);
  for ( i = 0; i < MenuItemCount; ++i )
  {
    if ( Instance < 0 )
      break;
    mii.cbSize = 48;
    mii.fMask = 322;
    memset(&mii.fType, 0, 0x28u);
    mii.dwTypeData = (LPWSTR)260;
    HIDWORD(mii.dwItemData) = &mii.hbmpItem + 1;
    if ( GetMenuItemInfoW(hMenu, i, 1024, &mii) )
    {
      Instance = 0;
      if ( (mii.fType & 0x800) == 0 )
      {
        mii.hbmpItem = 0;
        v17 = 0;
        Instance = CExplorerSubCommandOverIContextMenu_CreateInstance(
                     mii.wID - 1,
                     a3,
                     (struct IContextMenu3 *)&mii.hbmpItem + 1,
                     v9,
                     (const unsigned __int16 *)&mii.hbmpItem,
                     v14,
                     v15);
        if ( Instance >= 0 )
          Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, HBITMAP))a2->lpVtbl->AddObject)(
                       a2->lpVtbl->AddObject,
                       a2,
                       mii.hbmpItem);
        v17 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&mii.hbmpItem);
      }
    }
    else
    {
      v10 = GetLastError();
      Instance = v10;
      v11 = v10 < 0;
      if ( v10 > 0 )
      {
        Instance = (unsigned __int16)v10 | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
        Instance = -2147467259;
    }
  }
  return Instance;
}
