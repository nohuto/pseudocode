/*
 * XREFs of ?_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CE50B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CDA3E0 (-_OnFSNotifyAdd@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69CE2F95 (-IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IAEHXZ @ 0x69CE49AB (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IAEHXZ.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69CE4A07 (-_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4A6C (-_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4D10 (-_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE5C80 (-_SaveOrderStream@CMenuSFToolbar@@MAEJXZ.c)
 */

void __thiscall CMenuSFToolbar::_OnFSNotifyAdd(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int a4)
{
  unsigned int v5; // ebx
  int NSSeparatorPlacement; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v7; // [esp+0h] [ebp-28h]
  unsigned int v8; // [esp+4h] [ebp-24h]
  int v9[2]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+1Ch] [ebp-Ch]
  int v11; // [esp+20h] [ebp-8h]

  if ( ((unsigned int)this[70] & 0x800) == 0
    || (v9[1] = 0,
        v10 = 0,
        v11 = 0,
        v9[0] = 2,
        CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, a2, 6u, 0, (int)v9),
        (v10 & 0x80u) == 0) )
  {
    v5 = a3;
    NSSeparatorPlacement = a4;
    if ( (a3 & 1) == 0 )
    {
      if ( CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)this, a4) )
        NSSeparatorPlacement = a4 - 1;
      CMenuSFToolbar::_NotifyBulkOperation((CMenuSFToolbar *)this, 1);
    }
    if ( (a3 & 2) != 0
      && ((unsigned int)this[70] & 0x200) != 0
      && CMenuSFToolbar::_IsAboveNSSeparator((CMenuSFToolbar *)this, a2) )
    {
      v5 = a3 & 0xFFFFFFFD;
      if ( ((unsigned int)this[70] & 0x400) != 0 )
        NSSeparatorPlacement = 0;
      else
        NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement((CMenuSFToolbar *)this);
    }
    CSFToolbar::_OnFSNotifyAdd((CSFToolbar *)this, a2, v5, NSSeparatorPlacement);
    IUnknown_RefreshParent(this[37], *(IUnknown **)((char *)&this[69][1].mkid.cb + 1), (struct IUnknown *)0x20, v7, v8);
    if ( (v5 & 1) == 0 )
    {
      CMenuSFToolbar::_NotifyBulkOperation((CMenuSFToolbar *)this, 0);
      CSFToolbar::_RememberOrder((CSFToolbar *)this, (struct _ITEMID_CHILD *)v5);
      CMenuSFToolbar::_SaveOrderStream((CMenuSFToolbar *)this);
    }
  }
}
