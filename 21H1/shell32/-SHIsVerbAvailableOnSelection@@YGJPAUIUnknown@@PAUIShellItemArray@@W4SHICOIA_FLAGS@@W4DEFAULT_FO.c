/*
 * XREFs of ?SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPBDPAH@Z @ 0x69A9B896
 * Callers:
 *     ?_CanPrint@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C170 (-_CanPrint@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z @ 0x69BF32E6 (-_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z @ 0x69A37D37 (-IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 *     ?DoesCanonicalVerbExist@@YGHPAUIContextMenu@@PBD@Z @ 0x69A97FF9 (-DoesCanonicalVerbExist@@YGHPAUIContextMenu@@PBD@Z.c)
 *     ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8 (-SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContext.c)
 */

int __userpurge SHIsVerbAvailableOnSelection@<eax>(
        _DWORD **a1@<edx>,
        IUnknown *a2@<ecx>,
        const unsigned __int16 *const *a3@<ebx>,
        int a4,
        unsigned int a5,
        int a6,
        const CHAR *a7,
        _DWORD *a8)
{
  IUnknown *v8; // esi
  int v9; // edi
  HMENU PopupMenu; // ebx
  UINT MenuIndexForCanonicalVerb; // eax
  const unsigned __int16 *const *v13; // [esp-4h] [ebp-28h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-24h]
  void *v16; // [esp+14h] [ebp-10h] BYREF
  LPWSTR ppwsz; // [esp+18h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-8h] BYREF

  v8 = a2;
  *a8 = 0;
  v9 = SHGetContextMenuOfSelection(a2, a1, 0, &punk);
  if ( v9 >= 0 )
  {
    v13 = a3;
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      if ( a5 )
      {
        if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
               punk->QueryInterface,
               punk,
               &_GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
               &v16) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v16 + 16))(
            *(_DWORD *)(*(_DWORD *)v16 + 16),
            v16,
            a5);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        }
        v8 = a2;
      }
      if ( SHStrDupA(a7, &ppwsz) >= 0 )
      {
        IContextMenu_SetInvokeVerbs((int)&ppwsz, punk, (struct IContextMenu *)1, v13, (unsigned int)v14);
        CoTaskMemFree(ppwsz);
      }
      IUnknown_SetSite(punk, v8);
      v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
             punk->__vftable[1].QueryInterface,
             punk,
             PopupMenu,
             0,
             1,
             0x7FFF,
             256);
      if ( v9 >= 0 && DoesCanonicalVerbExist((int)punk, a7) )
      {
        if ( a6 )
        {
          *a8 = 1;
        }
        else
        {
          v9 = SHStrDupA(a7, &ppwsz);
          if ( v9 >= 0 )
          {
            MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                          (wchar_t *)punk,
                                          PopupMenu,
                                          (HMENU)1,
                                          (struct IContextMenu *)ppwsz,
                                          (unsigned int)v13,
                                          v14);
            if ( MenuIndexForCanonicalVerb != -1
              && (GetMenuState(PopupMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
            {
              *a8 = 1;
            }
            CoTaskMemFree(ppwsz);
          }
        }
      }
      IUnknown_SetSite(punk, 0);
      DestroyMenu(PopupMenu);
    }
    else
    {
      v9 = -2147024882;
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return v9;
}
