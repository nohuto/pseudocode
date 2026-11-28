/*
 * XREFs of ?_MatchMenuItem@CFolderMenu@@AAEJPAUHMENU__@@GPAJ@Z @ 0x69BB64E9
 * Callers:
 *     ?HandleMenuMsg2@CFolderMenu@@UAGJIIJPAJ@Z @ 0x69BB4F90 (-HandleMenuMsg2@CFolderMenu@@UAGJIIJPAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _MenuCharMatch@12 @ 0x69A65CE5 (_MenuCharMatch@12.c)
 */

int __thiscall CFolderMenu::_MatchMenuItem(CFolderMenu *this, HMENU hMenu, unsigned __int16 a3, int *a4)
{
  int MenuItemCount; // ebx
  int v6; // esi
  UINT v7; // edi
  int v8; // edi
  const WCHAR *v9; // ecx
  BOOL v10; // eax
  int v11; // ecx
  int v12; // eax
  size_t v13; // [esp-4h] [ebp-5Ch]
  int v14; // [esp+10h] [ebp-48h]
  int v15; // [esp+14h] [ebp-44h]
  tagMENUITEMINFOW mii; // [esp+24h] [ebp-34h] BYREF

  if ( !a4 )
    return 1;
  v15 = -1;
  v14 = -1;
  MenuItemCount = GetMenuItemCount(hMenu);
  v6 = 0;
  v7 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      LODWORD(v13) = 48;
      memset(&mii, 0, v13);
      mii.cbSize = 48;
      mii.fMask = 1;
      if ( GetMenuItemInfoW(hMenu, v7, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      if ( (int)++v7 >= MenuItemCount )
        goto LABEL_9;
    }
    v15 = v7;
  }
LABEL_9:
  v8 = 0;
  if ( MenuItemCount <= 0 )
    goto LABEL_21;
  while ( 1 )
  {
    LODWORD(v13) = 48;
    memset(&mii, 0, v13);
    mii.cbSize = 48;
    mii.fMask = 32;
    if ( !GetMenuItemInfoW(hMenu, (v8 + v15 + 1) % MenuItemCount, 1024, &mii)
      || !LODWORD(mii.dwItemData)
      || (v9 = *(const WCHAR **)(LODWORD(mii.dwItemData) + 24)) == 0 )
    {
      v11 = v14;
      goto LABEL_17;
    }
    v10 = MenuCharMatch(v9, a3, *(_DWORD *)(LODWORD(mii.dwItemData) + 24));
    v11 = v14;
    if ( v10 )
      break;
LABEL_17:
    if ( ++v8 >= MenuItemCount )
    {
      v12 = 0x20000;
      goto LABEL_19;
    }
  }
  if ( v14 == -1 )
  {
    v11 = (v8 + v15 + 1) % MenuItemCount;
    v14 = v11;
    goto LABEL_17;
  }
  v12 = 196608;
LABEL_19:
  if ( v11 != -1 )
    v6 = v12 | (unsigned __int16)v11;
LABEL_21:
  *a4 = v6;
  return 0;
}
