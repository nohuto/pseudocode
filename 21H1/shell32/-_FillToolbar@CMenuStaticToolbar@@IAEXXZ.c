/*
 * XREFs of ?_FillToolbar@CMenuStaticToolbar@@IAEXXZ @ 0x698CF69B
 * Callers:
 *     ?SetMenu@CMenuStaticToolbar@@UAEJPAUHMENU__@@PAUHWND__@@K@Z @ 0x698CF600 (-SetMenu@CMenuStaticToolbar@@UAEJPAUHMENU__@@PAUHWND__@@K@Z.c)
 *     ?v_Show@CMenuStaticToolbar@@UAEXHH@Z @ 0x698D1410 (-v_Show@CMenuStaticToolbar@@UAEXHH@Z.c)
 *     ?_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CE7610 (-_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE7F60 (-v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MAEXXZ @ 0x69CE80F0 (-v_Refresh@CMenuStaticToolbar@@MAEXXZ.c)
 * Callees:
 *     ?_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z @ 0x698CF7D1 (-_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 *     ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0 (-ResizeMenuBar@CMenuBand@@QAEXXZ.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z @ 0x698CFD70 (-v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CMenuStaticToolbar::_FillToolbar(CMenuStaticToolbar *this)
{
  signed int v2; // edi
  unsigned int v3; // eax
  int MenuItemCount; // ebx
  bool v5; // zf
  HWND v6; // eax
  _BYTE v7[12]; // [esp-4h] [ebp-254h]
  LPARAM v8; // [esp+0h] [ebp-250h]
  unsigned int wParam; // [esp+Ch] [ebp-244h]
  tagMENUITEMINFOW wParam_4[10]; // [esp+10h] [ebp-240h] BYREF

  if ( (*((_BYTE *)this + 244) & 0x10) != 0 )
  {
    v2 = 0;
    if ( *((_DWORD *)this + 57) )
    {
      if ( *((_DWORD *)this + 2) && (*(_DWORD *)(*((_DWORD *)this + 5) + 188) & 0x40000) == 0 )
      {
        CMenuToolbarBase::EmptyToolbar(this);
        v3 = SendMessageW((HWND)*((_DWORD *)this + 2), 0xBu, 0LL, v8);
        *(_DWORD *)v7 = 44;
        wParam = v3;
        wParam_4[0].cbSize = 48;
        memset(&wParam_4[0].fMask, 0, *(size_t *)v7);
        wParam_4[0].fMask = 55;
        MenuItemCount = GetMenuItemCount(*((HMENU *)this + 57));
        v5 = MenuItemCount == 0;
        if ( MenuItemCount > 0 )
        {
          do
          {
            wParam_4[0].dwTypeData = (LPWSTR)260;
            HIDWORD(wParam_4[0].dwItemData) = &wParam_4[0].hbmpItem;
            if ( GetMenuItemInfoW(*((HMENU *)this + 57), v2, 1024, wParam_4) )
            {
              if ( (wParam_4[0].fType & 0x800) != 0 )
              {
                if ( v2 )
                {
                  if ( v2 == MenuItemCount - 1 )
                    *((_DWORD *)this + 61) |= 2u;
                }
                else
                {
                  *((_DWORD *)this + 61) |= 1u;
                }
              }
              CMenuStaticToolbar::_Insert(this, v2, wParam_4);
            }
            ++v2;
          }
          while ( v2 < MenuItemCount );
          v5 = MenuItemCount == 0;
        }
        if ( v5 )
          *((_DWORD *)this + 21) |= 8u;
        v6 = (HWND)*((_DWORD *)this + 56);
        if ( v6 )
          SendMessageW(v6, 0xC8u, 0LL, *(LPARAM *)&v7[4]);
        SendMessageW(*((HWND *)this + 2), 0xBu, wParam, *(LPARAM *)&v7[4]);
        *((_DWORD *)this + 61) &= ~0x10u;
        CMenuStaticToolbar::v_UpdateButtons(this, 1);
        CMenuBand::ResizeMenuBar(*((CMenuBand **)this + 5));
      }
    }
  }
}
