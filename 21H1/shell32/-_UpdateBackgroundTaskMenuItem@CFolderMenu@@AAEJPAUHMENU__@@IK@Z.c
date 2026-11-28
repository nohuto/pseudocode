/*
 * XREFs of ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AAEJPAUHMENU__@@IK@Z @ 0x69BB6730
 * Callers:
 *     ?OnTaskComplete@CFolderMenu@@UAGJIK@Z @ 0x69BB52A0 (-OnTaskComplete@CFolderMenu@@UAGJIK@Z.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AAEJPAUHMENU__@@IK@Z @ 0x69BB6730 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AAEJPAUHMENU__@@IK@Z.c)
 * Callees:
 *     ?SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z @ 0x698F561B (-SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AAEJPAUHMENU__@@IK@Z @ 0x69BB6730 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AAEJPAUHMENU__@@IK@Z.c)
 */

unsigned int __thiscall CFolderMenu::_UpdateBackgroundTaskMenuItem(
        HMENU *this,
        HMENU hMenu,
        unsigned int a3,
        unsigned int a4)
{
  int MenuItemCount; // eax
  signed int LastError; // eax
  unsigned int updated; // esi
  bool v7; // sf
  int v8; // ebx
  signed int v9; // edi
  unsigned int v10; // ecx
  BOOL v11; // edx
  size_t v13; // [esp-4h] [ebp-84h]
  int v14; // [esp+10h] [ebp-70h]
  tagMENUITEMINFOW mii; // [esp+1Ch] [ebp-64h] BYREF
  unsigned int v17; // [esp+58h] [ebp-28h]

  MenuItemCount = GetMenuItemCount(hMenu);
  v14 = MenuItemCount;
  if ( MenuItemCount >= 0 )
    goto LABEL_5;
  LastError = GetLastError();
  updated = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    updated = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  MenuItemCount = v14;
  if ( !v7 )
LABEL_5:
    updated = -2147467259;
  v8 = 1;
  v9 = 0;
  do
  {
    if ( v9 >= MenuItemCount )
      break;
    LODWORD(v13) = 44;
    mii.cbSize = 48;
    memset(&mii.fMask, 0, v13);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(hMenu, v9, 1, &mii) )
    {
      if ( mii.wID == a3 )
      {
        LODWORD(v13) = 44;
        mii.hbmpItem = (HBITMAP)48;
        memset(&mii.hbmpItem + 1, 0, v13);
        *((_DWORD *)&mii.hbmpItem + 1) = 1;
        v10 = (a4 & 3) != 0 ? v17 : 0;
        v17 = v10;
        v11 = (a4 & 3) == 0;
        if ( (a4 & 4) != 0 )
        {
          v17 = a4 & 8 | v10;
          SHEnableMenuCheckMarkOrBmp(this[11]);
          v11 = 1;
        }
        if ( v11 )
          SetMenuItemInfoW(hMenu, v9, 1, (LPCMENUITEMINFOW)&mii.hbmpItem);
        v8 = 0;
      }
      else if ( mii.hSubMenu )
      {
        updated = CFolderMenu::_UpdateBackgroundTaskMenuItem((CFolderMenu *)this, mii.hSubMenu, a3, a4);
        v8 = updated != 0 ? v8 : 0;
      }
    }
    MenuItemCount = v14;
    ++v9;
  }
  while ( v8 );
  return updated;
}
