/*
 * XREFs of ?QueryContextMenu@CSendToMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C6CC60
 * Callers:
 *     ?_InitializeWrappedMenu@CSendToMenu@@AAEJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x69C6DB41 (-_InitializeWrappedMenu@CSendToMenu@@AAEJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_REST.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_InitMenuPopup@CSendToMenu@@AAEJXZ @ 0x69C6D96E (-_InitMenuPopup@CSendToMenu@@AAEJXZ.c)
 */

int __userpurge CSendToMenu::QueryContextMenu@<eax>(
        int a1@<edi>,
        CSendToMenu *this,
        HMENU a3,
        UINT item,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  HMENU PopupMenu; // edx
  int v8; // eax
  HMENU v10; // [esp-14h] [ebp-110h]
  size_t v11; // [esp-8h] [ebp-104h]
  int mi; // [esp+Ch] [ebp-F0h] BYREF
  int mi_4; // [esp+10h] [ebp-ECh] BYREF
  int mi_8; // [esp+14h] [ebp-E8h]
  int mi_12; // [esp+18h] [ebp-E4h]
  int mi_16; // [esp+1Ch] [ebp-E0h]
  int mi_20; // [esp+20h] [ebp-DCh]
  const WCHAR *mi_36; // [esp+30h] [ebp-CCh]
  MENUINFO mi_48[5]; // [esp+3Ch] [ebp-C0h] BYREF

  if ( (a7 & 0x803) != 0 || SHWindowsPolicy(POLID_NoSendToMenu) )
    return 0;
  *((_DWORD *)this + 11) = a7;
  PopupMenu = CreatePopupMenu();
  *((_DWORD *)this + 10) = PopupMenu;
  if ( PopupMenu )
  {
    HIDWORD(v11) = a1;
    mi_48[0].cbSize = 28;
    memset(&mi_48[0].fMask, 0, 0x18u);
    mi_48[0].fMask = 16;
    mi_48[0].dwStyle = 0x4000000;
    SetMenuInfo(PopupMenu, mi_48);
    *((_DWORD *)this + 12) = a5;
    LoadStringW(g_hinst, 0x7668u, (LPWSTR)&mi_48[0].dwMenuData + 2, 80);
    LODWORD(v11) = 44;
    mi = 48;
    memset(&mi_4, 0, v11);
    mi_16 = *((_DWORD *)this + 12);
    mi_4 = 18;
    mi_8 = 0;
    v10 = (HMENU)*((_DWORD *)this + 10);
    mi_36 = &pszSubIdList;
    mi_12 = 3;
    if ( InsertMenuItemW(v10, 0, 1, (LPCMENUITEMINFOW)&mi) )
    {
      if ( a3 )
      {
        mi_8 = 0;
        mi_36 = (const WCHAR *)&mi_48[0].dwMenuData + 2;
        v8 = *((_DWORD *)this + 12);
        mi_12 = 0;
        mi_16 = v8 + 47;
        mi_20 = *((_DWORD *)this + 10);
        mi_4 = 23;
        if ( InsertMenuItemW(a3, item, 1, (LPCMENUITEMINFOW)&mi) )
        {
          if ( !SHRegGetBoolUSValueW(
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"DelaySendToMenuBuild",
                  1,
                  0)
            && (a7 & 0x1000) == 0 )
          {
            CSendToMenu::_InitMenuPopup((CSendToMenu *)((char *)this - 8));
            *((_DWORD *)this + 8) = 1;
          }
        }
      }
    }
  }
  return 48;
}
