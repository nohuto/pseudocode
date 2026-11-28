/*
 * XREFs of ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x69A7790F
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x69A7790F (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CopyInvokeInfo@@YGXPAU_CMINVOKECOMMANDINFOEX@@PBU_CMINVOKECOMMANDINFO@@@Z @ 0x69904EEC (-CopyInvokeInfo@@YGXPAU_CMINVOKECOMMANDINFOEX@@PBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x69A75B9A (BindCtx_RegisterUIWindow_0.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AAEJPAUIContextMenu@@PBGPAUHMENU__@@PAI@Z @ 0x69A774D2 (-_FindVerbByMenuText@CDefFolderMenu@@AAEJPAUIContextMenu@@PBGPAUHMENU__@@PAI@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AAEXPAU_CMINVOKECOMMANDINFO@@PAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAU_GUID@@@Z @ 0x69A777A3 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AAEXPAU_CMINVOKECOMMANDINFO@@PAW4DEFAULT_FO.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x69A7790F (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z.c)
 */

int __thiscall CDefFolderMenu::_HandlePartialSelectionInvoke(int this, int *a2, int a3)
{
  struct _CMINVOKECOMMANDINFO *v3; // esi
  int v5; // edx
  LPBC v6; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, LPBC, const GUID *, GUID *, IUnknown **); // ecx
  int CommandStringVerb; // edi
  int (__thiscall *v9)(_DWORD, _DWORD, _DWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS *); // ecx
  enum DEFAULT_FOLDER_MENU_RESTRICTIONS v10; // edi
  HMENU PopupMenu; // edi
  int *v12; // esi
  WCHAR *v13; // edi
  int VerbByMenuText; // eax
  UINT MenuIndexForCanonicalVerb; // eax
  int v16; // eax
  size_t v18; // [esp-4h] [ebp-1E4h]
  IUnknown *v19; // [esp-4h] [ebp-1E4h]
  unsigned int v20; // [esp+0h] [ebp-1E0h]
  int v21; // [esp+4h] [ebp-1DCh]
  const unsigned __int16 *v22; // [esp+4h] [ebp-1DCh]
  HMENU hMenu; // [esp+10h] [ebp-1D0h]
  _DWORD v24[3]; // [esp+18h] [ebp-1C8h] BYREF
  CHAR *v25; // [esp+24h] [ebp-1BCh]
  struct IContextMenu *v26; // [esp+40h] [ebp-1A0h]
  unsigned int v27; // [esp+58h] [ebp-188h] BYREF
  LPBC ppbc; // [esp+5Ch] [ebp-184h] BYREF
  IUnknown *punk; // [esp+60h] [ebp-180h] BYREF
  enum DEFAULT_FOLDER_MENU_RESTRICTIONS v30; // [esp+64h] [ebp-17Ch] BYREF
  struct _GUID Buf1; // [esp+68h] [ebp-178h] BYREF
  WCHAR String[80]; // [esp+78h] [ebp-168h] BYREF
  CHAR pszDst[64]; // [esp+118h] [ebp-C8h] BYREF
  struct IContextMenu pwszSrc[33]; // [esp+158h] [ebp-88h] BYREF

  v3 = (struct _CMINVOKECOMMANDINFO *)a2;
  v5 = a2[2];
  if ( !v5 )
    v5 = *(_DWORD *)(this + 80);
  v6 = 0;
  ppbc = 0;
  if ( v5 )
  {
    BindCtx_RegisterUIWindow_0(this, v5, &ppbc);
    v6 = ppbc;
  }
  punk = 0;
  if ( a3 == 1 )
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, LPBC, const GUID *, GUID *, IUnknown **))(**(_DWORD **)(this + 68) + 12);
    CommandStringVerb = v7(
                          v7,
                          *(_DWORD *)(this + 68),
                          v6,
                          &BHID_SFUIObject,
                          &_GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
LABEL_10:
    v3 = (struct _CMINVOKECOMMANDINFO *)a2;
    goto LABEL_12;
  }
  if ( !a3 )
  {
    v9 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS *))(**(_DWORD **)(this + 68)
                                                                                               + 32);
    CommandStringVerb = v9(v9, *(_DWORD *)(this + 68), 0, &v30);
    if ( CommandStringVerb < 0 )
      goto LABEL_42;
    CommandStringVerb = (*(int (__thiscall **)(_DWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS, LPBC, const GUID *, GUID *, IUnknown **))(*(_DWORD *)v30 + 12))(
                          *(_DWORD *)(*(_DWORD *)v30 + 12),
                          v30,
                          ppbc,
                          &BHID_SFUIObject,
                          &_GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
    (*(void (__thiscall **)(_DWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS))(*(_DWORD *)v30 + 8))(
      *(_DWORD *)(*(_DWORD *)v30 + 8),
      v30);
    goto LABEL_10;
  }
  CommandStringVerb = -2147024809;
LABEL_12:
  if ( CommandStringVerb >= 0 )
  {
    CDefFolderMenu::_GetHandlerInfoFromPartialSelection((CDefFolderMenu *)this, v3, &v30, &Buf1);
    v10 = v30;
    if ( v30 || (LODWORD(v18) = 16, memcmp(&Buf1, &GUID_NULL, v18)) )
    {
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, enum DEFAULT_FOLDER_MENU_RESTRICTIONS *))punk->QueryInterface)(
             punk->QueryInterface,
             punk,
             &_GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             &v30) >= 0 )
      {
        if ( v10 )
          (*(void (__thiscall **)(_DWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS, enum DEFAULT_FOLDER_MENU_RESTRICTIONS))(*(_DWORD *)v30 + 16))(
            *(_DWORD *)(*(_DWORD *)v30 + 16),
            v30,
            v10);
        LODWORD(v18) = 16;
        if ( memcmp(&Buf1, &GUID_NULL, v18) )
          (*(void (__thiscall **)(_DWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS, struct _GUID *))(*(_DWORD *)v30 + 24))(
            *(_DWORD *)(*(_DWORD *)v30 + 24),
            v30,
            &Buf1);
        (*(void (__thiscall **)(_DWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS))(*(_DWORD *)v30 + 8))(
          *(_DWORD *)(*(_DWORD *)v30 + 8),
          v30);
      }
    }
    PopupMenu = CreatePopupMenu();
    hMenu = PopupMenu;
    if ( !PopupMenu )
    {
      CommandStringVerb = -2147024882;
LABEL_41:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      goto LABEL_42;
    }
    v19 = *(IUnknown **)(this + 4);
    v30 = 1;
    IUnknown_SetSite(punk, v19);
    v12 = a2;
    CommandStringVerb = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, unsigned int))punk->__vftable[1].QueryInterface)(
                          punk->__vftable[1].QueryInterface,
                          punk,
                          PopupMenu,
                          0,
                          1,
                          0x7FFF,
                          *(_DWORD *)(this + 664) & 0xFFFFEBFF | 0x1000);
    if ( CommandStringVerb >= 0 )
    {
      if ( (a2[3] & 0xFFFF0000) != 0 )
      {
        v16 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int *))punk->__vftable[1].AddRef)(
                punk->__vftable[1].AddRef,
                punk,
                a2);
        goto LABEL_37;
      }
      v13 = (WCHAR *)*((unsigned __int16 *)a2 + 6);
      if ( GetMenuStringW(*(HMENU *)(this + 660), (UINT)v13 + *(_DWORD *)(this + 84), String, 80, 0)
        && (VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(
                               (CDefFolderMenu *)this,
                               (struct IContextMenu *)punk,
                               String,
                               hMenu,
                               &v27),
            VerbByMenuText >= 0) )
      {
        if ( !VerbByMenuText )
        {
          CopyInvokeInfo(v24, a2);
          v25 = (CHAR *)(unsigned __int16)(v27 - 1);
LABEL_35:
          v16 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD *))punk->__vftable[1].AddRef)(
                  punk->__vftable[1].AddRef,
                  punk,
                  v24);
LABEL_37:
          v12 = a2;
          CommandStringVerb = v16;
          v30 = DFMR_DEFAULT;
          goto LABEL_38;
        }
        CommandStringVerb = -2147467259;
      }
      else
      {
        CommandStringVerb = ContextMenu_GetCommandStringVerb(
                              v13,
                              this != 0 ? (wchar_t *)(this + 8) : 0,
                              (PWSTR)pwszSrc,
                              0x40u,
                              (unsigned __int16 *)HIDWORD(v18),
                              v21);
        if ( CommandStringVerb >= 0 )
        {
          CommandStringVerb = -2147467259;
          if ( LOWORD(pwszSrc[0].lpVtbl) )
          {
            MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                          (wchar_t *)punk,
                                          hMenu,
                                          (HMENU)1,
                                          pwszSrc,
                                          v20,
                                          v22);
            if ( MenuIndexForCanonicalVerb != -1 && (GetMenuState(hMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
            {
              CopyInvokeInfo(v24, a2);
              SHUnicodeToAnsi((PCWSTR)pwszSrc, pszDst, 64);
              v25 = pszDst;
              v26 = pwszSrc;
              goto LABEL_35;
            }
          }
        }
      }
    }
LABEL_38:
    IUnknown_SetSite(punk, 0);
    DestroyMenu(hMenu);
    if ( v30 && a3 == 1 )
      CommandStringVerb = CDefFolderMenu::_HandlePartialSelectionInvoke(this, v12, 0);
    goto LABEL_41;
  }
LABEL_42:
  SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
  return CommandStringVerb;
}
