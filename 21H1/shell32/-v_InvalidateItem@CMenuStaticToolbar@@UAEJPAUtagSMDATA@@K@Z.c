/*
 * XREFs of ?v_InvalidateItem@CMenuStaticToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE7F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CMenuStaticToolbar@@IAEXXZ @ 0x698CF69B (-_FillToolbar@CMenuStaticToolbar@@IAEXXZ.c)
 *     ?_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z @ 0x698CF7D1 (-_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 *     ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0 (-ResizeMenuBar@CMenuBand@@QAEXXZ.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z @ 0x698CFD70 (-v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CMenuStaticToolbar::v_InvalidateItem(CMenuStaticToolbar *this, struct tagSMDATA *a2, char a3)
{
  int v4; // ebx
  UINT MenuPosFromID; // ebx
  signed int uId; // eax
  int v7; // eax
  _BYTE v9[12]; // [esp-4h] [ebp-254h]
  LPARAM v10; // [esp+0h] [ebp-250h]
  tagMENUITEMINFOW mii; // [esp+10h] [ebp-240h] BYREF

  v4 = 1;
  if ( a2 )
  {
    if ( (a2->dwMask & 2) != 0 && (*((_BYTE *)this + 244) & 0x10) == 0 )
    {
      MenuPosFromID = -1;
      uId = -1;
      if ( (a3 & 8) != 0 )
      {
        MenuPosFromID = GetMenuPosFromID(*((HMENU *)this + 57), a2->uId);
        uId = a2->uId;
      }
      if ( (a3 & 4) != 0 )
      {
        MenuPosFromID = a2->uId;
        uId = GetMenuItemID(*((HMENU *)this + 57), MenuPosFromID);
      }
      if ( (a3 & 1) != 0 )
      {
        if ( uId < 0 )
        {
          CMenuToolbarBase::EmptyToolbar(this);
          CMenuStaticToolbar::_FillToolbar(this);
          v4 = 1;
          CMenuStaticToolbar::v_UpdateButtons(this, 1);
        }
        else
        {
          v7 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x419u, (unsigned int)uId, v10);
          if ( v7 >= 0 )
            SendMessageW(*((HWND *)this + 2), 0x416u, (unsigned int)v7, *(LPARAM *)&v9[4]);
          *(_DWORD *)v9 = 48;
          memset(&mii, 0, *(size_t *)v9);
          mii.cbSize = 48;
          mii.dwTypeData = (LPWSTR)260;
          HIDWORD(mii.dwItemData) = &mii.hbmpItem;
          mii.fMask = 55;
          if ( GetMenuItemInfoW(*((HMENU *)this + 57), MenuPosFromID, 1024, &mii) )
          {
            CMenuStaticToolbar::_Insert(this, MenuPosFromID, &mii);
            v4 = 0;
          }
          else
          {
            v4 = 1;
          }
        }
        if ( (*((_DWORD *)this + 21) & 0x1000) == 0 )
          *(_DWORD *)(*((_DWORD *)this + 5) + 188) |= 0x80000u;
        CMenuBand::ResizeMenuBar(*((CMenuBand **)this + 5));
      }
      else
      {
        return 1;
      }
    }
  }
  else if ( (a3 & 1) != 0 )
  {
    CMenuToolbarBase::EmptyToolbar(this);
    CMenuStaticToolbar::_FillToolbar(this);
    CMenuStaticToolbar::v_UpdateButtons(this, 1);
  }
  return v4;
}
