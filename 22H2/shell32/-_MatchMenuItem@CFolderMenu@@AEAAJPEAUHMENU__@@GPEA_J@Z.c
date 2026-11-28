/*
 * XREFs of ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x1803E8CA0
 * Callers:
 *     ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x1803E7250 (-HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     MenuCharMatch @ 0x18023C090 (MenuCharMatch.c)
 */

__int64 __fastcall CFolderMenu::_MatchMenuItem(CFolderMenu *this, HMENU a2, unsigned __int16 a3, __int64 *a4)
{
  __int64 v4; // rbx
  int v8; // r15d
  int v9; // esi
  int MenuItemCount; // r14d
  UINT v11; // edi
  int v12; // edi
  int v13; // r15d
  UINT v14; // r15d
  const WCHAR *v15; // rcx
  __int64 v16; // rax
  int i; // [rsp+24h] [rbp-45h]
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-39h] BYREF

  v4 = 0LL;
  if ( !a4 )
    return 1LL;
  v8 = -1;
  v9 = -1;
  MenuItemCount = GetMenuItemCount(a2);
  v11 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 1;
      if ( GetMenuItemInfoW(a2, v11, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      if ( (int)++v11 >= MenuItemCount )
        goto LABEL_9;
    }
    v8 = v11;
  }
LABEL_9:
  v12 = 0;
  if ( MenuItemCount > 0 )
  {
    v13 = v8 + 1;
    for ( i = v13; ; v13 = i )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 32;
      v14 = (v13 + v12) % MenuItemCount;
      if ( GetMenuItemInfoW(a2, v14, 1024, &mii) )
      {
        if ( mii.dwItemData )
        {
          v15 = *(const WCHAR **)(mii.dwItemData + 40);
          if ( v15 )
          {
            if ( MenuCharMatch(v15, a3) )
            {
              if ( v9 != -1 )
              {
                v16 = 196608LL;
                goto LABEL_21;
              }
              v9 = v14;
            }
          }
        }
      }
      if ( ++v12 >= MenuItemCount )
        break;
    }
    v16 = 0x20000LL;
LABEL_21:
    if ( v9 != -1 )
      v4 = v16 | (unsigned __int16)v9;
  }
  *a4 = v4;
  return 0LL;
}
