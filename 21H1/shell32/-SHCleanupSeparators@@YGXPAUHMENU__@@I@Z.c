/*
 * XREFs of ?SHCleanupSeparators@@YGXPAUHMENU__@@I@Z @ 0x6995D59F
 * Callers:
 *     _SHPrettyMenuForDefcm@20 @ 0x6995D55A (_SHPrettyMenuForDefcm@20.c)
 * Callees:
 *     ?_SHIsMenuSeparator2@@YGHPAUHMENU__@@HPAH@Z @ 0x6995D6CE (-_SHIsMenuSeparator2@@YGHPAUHMENU__@@HPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __fastcall SHCleanupSeparators(HMENU a1, int a2)
{
  int MenuItemCount; // eax
  signed int v4; // edi
  BOOL v5; // ebx
  size_t v6; // [esp-4h] [ebp-54h]
  int *v7; // [esp+4h] [ebp-4Ch]
  UINT StackCookie; // [esp+Ch] [ebp-44h]
  int StackCookie_4; // [esp+10h] [ebp-40h]
  int v10; // [esp+14h] [ebp-3Ch]
  tagMENUITEMINFOW mii; // [esp+1Ch] [ebp-34h] BYREF

  v10 = 1;
  StackCookie_4 = 1;
  MenuItemCount = GetMenuItemCount(a1);
  v4 = MenuItemCount - 1;
  if ( MenuItemCount - 1 > 0 )
  {
    StackCookie = MenuItemCount;
    do
    {
      LODWORD(v6) = 44;
      mii.cbSize = 48;
      memset(&mii.fMask, 0, v6);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(a1, v4, 1, &mii) && (mii.fType & 0x800) != 0 )
      {
        v5 = LOWORD(mii.wID) != 0xFFFF && mii.wID;
        if ( !v10 )
        {
          v10 = 1;
LABEL_15:
          StackCookie_4 = v5;
          goto LABEL_6;
        }
        if ( v5 )
        {
          if ( !StackCookie_4 )
          {
            DeleteMenu(a1, StackCookie, 0x400u);
            goto LABEL_15;
          }
          if ( GetMenuItemID(a1, StackCookie) == a2 - 3 )
          {
            DeleteMenu(a1, StackCookie, 0x400u);
            goto LABEL_6;
          }
        }
        DeleteMenu(a1, v4, 0x400u);
      }
      else
      {
        v10 = 0;
      }
LABEL_6:
      --v4;
      --StackCookie;
    }
    while ( v4 > 0 );
  }
  while ( _SHIsMenuSeparator2(0, SHIDWORD(v6), v7) )
    DeleteMenu(a1, 0, 0x400u);
}
