/*
 * XREFs of ?QueryContextMenu@CContextMenuReplaceVerb@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6C40
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArray@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6730 (-QueryContextMenu@CContextMenuOnContextMenuArray@@UAGJPAUHMENU__@@IIII@Z.c)
 */

int __stdcall CContextMenuReplaceVerb::QueryContextMenu(
        CContextMenuReplaceVerb *this,
        HMENU hMenu,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  signed int ContextMenu; // ebx
  int v7; // ebx
  UINT MenuIndexForCanonicalVerb; // eax
  UINT v9; // eax
  int v10; // eax
  UINT v11; // ecx
  HMENU v13; // [esp-10h] [ebp-1F0h]
  unsigned int v14; // [esp+0h] [ebp-1E0h]
  unsigned int v15; // [esp+0h] [ebp-1E0h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-1DCh]
  const unsigned __int16 *v17; // [esp+4h] [ebp-1DCh]
  int StackCookie; // [esp+Ch] [ebp-1D4h]
  UINT StackCookie_4; // [esp+10h] [ebp-1D0h]
  signed int v20; // [esp+14h] [ebp-1CCh]
  tagMENUITEMINFOW mii; // [esp+18h] [ebp-1C8h] BYREF

  ContextMenu = CContextMenuOnContextMenuArray::QueryContextMenu(this, hMenu, a3, a4, a5, a6);
  v20 = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    StackCookie = 0;
    if ( *((int *)this + 31) > 0 )
    {
      v7 = 0;
      do
      {
        MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                      *((wchar_t **)this + 14),
                                      hMenu,
                                      *((HMENU *)this + 8),
                                      *(struct IContextMenu **)(v7 + *((_DWORD *)this + 30)),
                                      v14,
                                      v16);
        StackCookie_4 = MenuIndexForCanonicalVerb;
        if ( MenuIndexForCanonicalVerb != -1 )
          DeleteMenu(hMenu, MenuIndexForCanonicalVerb, 0x400u);
        v9 = GetMenuIndexForCanonicalVerb(
               *((wchar_t **)this + 15),
               *((HMENU *)this + 32),
               (HMENU)(*((_DWORD *)this + 9) + 1 + *((_DWORD *)this + 8)),
               *(struct IContextMenu **)(v7 + *((_DWORD *)this + 30) + 4),
               v15,
               v17);
        if ( v9 != -1 )
        {
          mii.cbSize = 48;
          mii.cch = 0;
          memset(&mii.fType, 0, 28);
          HIDWORD(mii.dwItemData) = &mii.hbmpItem;
          v13 = (HMENU)*((_DWORD *)this + 32);
          mii.fMask = 63;
          mii.dwTypeData = (LPWSTR)200;
          if ( GetMenuItemInfoW(v13, v9, 1, &mii) )
          {
            v10 = *((_DWORD *)this + 30);
            v11 = mii.fState & 0xFFFFEFFF;
            mii.fState &= ~0x1000u;
            if ( (*(_BYTE *)(v7 + v10 + 8) & 1) != 0 )
              mii.fState = v11 | 3;
            InsertMenuItemW(hMenu, StackCookie_4, 1, &mii);
          }
        }
        v7 += 12;
        ++StackCookie;
      }
      while ( StackCookie < *((_DWORD *)this + 31) );
      return v20;
    }
  }
  return ContextMenu;
}
