/*
 * XREFs of ?_CreateSubCommands@CEnumNewItemSubCommands@@AAEJPAUIObjectCollection@@@Z @ 0x69C7A53A
 * Callers:
 *     ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AAEJXZ @ 0x69C7A8CD (-_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AAEJABU_GUID@@PAPAX@Z @ 0x69C79F78 (-_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AAEJPAUIObjectCollection@@PAUIContextMenu3@@PAUHMENU__@@@Z @ 0x69C7A662 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AAEJPAUIObjectCollection@@PAUIContextMenu3.c)
 */

int __thiscall CEnumNewItemSubCommands::_CreateSubCommands(IUnknown **this, struct IObjectCollection *a2)
{
  int SubCommandsFromHMENU; // esi
  HMENU PopupMenu; // ebx
  signed int LastError; // eax
  bool v6; // sf
  CEnumNewItemSubCommands *v7; // ecx
  tagMENUITEMINFOW mii; // [esp+14h] [ebp-4Ch] BYREF
  IUnknown *punk[4]; // [esp+4Ch] [ebp-14h] BYREF
  int v11; // [esp+5Ch] [ebp-4h]

  punk[0] = 0;
  v11 = 0;
  SubCommandsFromHMENU = CEnumNewItemSubCommands::_CreateAndInitializeNewMenu(
                           (CEnumNewItemSubCommands *)this,
                           (const struct _GUID *)this,
                           (void **)punk);
  if ( SubCommandsFromHMENU < 0 )
    goto LABEL_13;
  IUnknown_SetSite(punk[0], this[1]);
  LOBYTE(v11) = 1;
  PopupMenu = CreatePopupMenu();
  *((_DWORD *)&mii.hbmpItem + 1) = PopupMenu;
  if ( !PopupMenu )
  {
LABEL_3:
    LastError = GetLastError();
    SubCommandsFromHMENU = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      SubCommandsFromHMENU = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      SubCommandsFromHMENU = -2147467259;
    goto LABEL_11;
  }
  SubCommandsFromHMENU = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, _DWORD))punk[0]->__vftable[1].QueryInterface)(
                           punk[0]->__vftable[1].QueryInterface,
                           punk[0],
                           PopupMenu,
                           0,
                           1,
                           0x7FFF,
                           0);
  if ( SubCommandsFromHMENU >= 0 )
  {
    mii.cbSize = 48;
    mii.fMask = 4;
    memset(&mii.fType, 0, 0x28u);
    if ( GetMenuItemInfoW(PopupMenu, 0, 1024, &mii) )
    {
      SubCommandsFromHMENU = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, HMENU, _DWORD, HBITMAP *))punk[0]->__vftable[2].AddRef)(
                               punk[0]->__vftable[2].AddRef,
                               punk[0],
                               279,
                               mii.hSubMenu,
                               0,
                               &mii.hbmpItem);
      if ( SubCommandsFromHMENU >= 0 )
        SubCommandsFromHMENU = CEnumNewItemSubCommands::_CreateSubCommandsFromHMENU(
                                 v7,
                                 a2,
                                 (struct IContextMenu3 *)punk[0],
                                 mii.hSubMenu);
      goto LABEL_11;
    }
    goto LABEL_3;
  }
LABEL_11:
  IUnknown_SetSite(punk[0], 0);
  if ( PopupMenu )
    DestroyMenu(PopupMenu);
LABEL_13:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  return SubCommandsFromHMENU;
}
