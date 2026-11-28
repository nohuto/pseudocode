/*
 * XREFs of ?_FixUpDefaultItem@CFSDropTarget@@AAEXPAUHMENU__@@K@Z @ 0x69C0A006
 * Callers:
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CFSDropTarget::_FixUpDefaultItem(CFSDropTarget *this, HMENU hMenu, unsigned int a3)
{
  UINT v3; // edi
  size_t v4; // [esp-4h] [ebp-44h]
  tagMENUITEMINFOW mii; // [esp+Ch] [ebp-34h] BYREF

  if ( GetMenuDefaultItem(hMenu, 0x400u, 0) == -1 )
  {
    if ( a3 )
    {
      v3 = 0;
      if ( GetMenuItemCount(hMenu) > 0 )
      {
        while ( 1 )
        {
          LODWORD(v4) = 48;
          memset(&mii, 0, v4);
          mii.cbSize = 48;
          mii.fMask = 33;
          if ( GetMenuItemInfoW(hMenu, v3, 1024, &mii) )
          {
            if ( LODWORD(mii.dwItemData) == a3 )
              break;
          }
          if ( (int)++v3 >= GetMenuItemCount(hMenu) )
            return;
        }
        mii.fState |= 0x1000u;
        SetMenuItemInfoW(hMenu, v3, 1024, &mii);
      }
    }
  }
}
