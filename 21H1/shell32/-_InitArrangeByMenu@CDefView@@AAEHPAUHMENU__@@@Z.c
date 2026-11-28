/*
 * XREFs of ?_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D5CF
 * Callers:
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?IsInLibrary@@YGHPAUIShellItem@@@Z @ 0x69A415AF (-IsInLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?_DeleteMenuItems@CDefView@@AAEHPAUHMENU__@@KK@Z @ 0x69A4A405 (-_DeleteMenuItems@CDefView@@AAEHPAUHMENU__@@KK@Z.c)
 *     ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8 (-_SHPrettyMenu@@YGXPAUHMENU__@@@Z.c)
 */

int __thiscall CDefView::_InitArrangeByMenu(IUnknown *punkSite, HMENU hmenu)
{
  CDefView *v3; // ecx
  HMENU hSubMenu; // ebx
  size_t v6; // [esp-4h] [ebp-58h]
  HMENU v7; // [esp+0h] [ebp-54h]
  tagMENUITEMINFOW mii; // [esp+Ch] [ebp-48h] BYREF
  IUnknown *punk; // [esp+44h] [ebp-10h] BYREF
  IUnknown *v10; // [esp+48h] [ebp-Ch] BYREF

  if ( IsInLibrary(punkSite[103].__vftable) )
  {
    LODWORD(v6) = 48;
    memset(&mii, 0, v6);
    mii.cbSize = 48;
    mii.fMask = 4;
    GetMenuItemInfoW(hmenu, 0x7006u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      CDefView::_DeleteMenuItems(v3, mii.hSubMenu, (unsigned int)v3, 0xFFFFFFFF);
      if ( SHCreateItemFromParsingName(
             L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}\\{ab0b0ad7-8dbb-470f-998d-4999464ae6de}",
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&mii.hbmpItem) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, HBITMAP, _DWORD, const GUID *, GUID *, IUnknown **))(*(_DWORD *)mii.hbmpItem
                                                                                               + 12))(
               *(_DWORD *)(*(_DWORD *)mii.hbmpItem + 12),
               mii.hbmpItem,
               0,
               &BHID_SFObject,
               &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &punk) >= 0 )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IUnknown **))punk->__vftable[3].AddRef)(
                 punk->__vftable[3].AddRef,
                 punk,
                 &v10) >= 0 )
          {
            IUnknown_SetSite(v10, (IUnknown *)punkSite[20].__vftable);
            if ( SHCoCreateInstance(
                   0,
                   &CLSID_EnumExplorerCommandOnMenu,
                   0,
                   &_GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
                   (void **)&mii.hbmpItem + 1) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, _DWORD, IUnknown *))(**((_DWORD **)&mii.hbmpItem + 1) + 12))(
                     *(_DWORD *)(**((_DWORD **)&mii.hbmpItem + 1) + 12),
                     *((_DWORD *)&mii.hbmpItem + 1),
                     v10) >= 0 )
              {
                IUnknown_SetSite((IUnknown *)punkSite[225].__vftable, 0);
                SafeRelease<ICapabilities>((int *)&punkSite[225]);
                if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, IUnknown *))&mii.hbmpItem + 1))(
                       ***((_DWORD ***)&mii.hbmpItem + 1),
                       *((_DWORD *)&mii.hbmpItem + 1),
                       &_GUID_000214e4_0000_0000_c000_000000000046,
                       punkSite + 225) >= 0 )
                {
                  IUnknown_SetSite((IUnknown *)punkSite[225].__vftable, punkSite);
                  (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *, HMENU, _DWORD, int, int, _DWORD))punkSite[225].QueryInterface
                   + 3))(
                    *((_DWORD *)punkSite[225].QueryInterface + 3),
                    punkSite[225].__vftable,
                    hSubMenu,
                    0,
                    31744,
                    31791,
                    0);
                }
              }
              (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)&mii.hbmpItem + 1) + 8))(
                *(_DWORD *)(**((_DWORD **)&mii.hbmpItem + 1) + 8),
                *((_DWORD *)&mii.hbmpItem + 1));
            }
            IUnknown_SetSite(v10, 0);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v10->Release)(v10->Release, v10);
          }
          IUnknown_SetSite(punk, 0);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
        (*(void (__thiscall **)(_DWORD, HBITMAP))(*(_DWORD *)mii.hbmpItem + 8))(
          *(_DWORD *)(*(_DWORD *)mii.hbmpItem + 8),
          mii.hbmpItem);
      }
      _SHPrettyMenu(v7);
    }
  }
  else
  {
    DeleteMenu(hmenu, 0x7006u, 0);
  }
  return 1;
}
