/*
 * XREFs of ?_SaveOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE5C80
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4F50 (-_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CE50B0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEFC8 (-OrderList_SaveToStream@@YGJPAUIStream@@PAU_DPA@@PAUIShellFolder@@@Z.c)
 *     ?_SaveOrderStream@CSFToolbar@@MAEJXZ @ 0x69CDAE80 (-_SaveOrderStream@CSFToolbar@@MAEJXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z @ 0x69CE41C4 (-_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z.c)
 */

HRESULT __thiscall CMenuSFToolbar::_SaveOrderStream(CMenuSFToolbar *this)
{
  HRESULT v2; // ebx
  _DWORD *v3; // eax
  int i; // ecx
  int v5; // eax
  HKEY v6; // ecx
  const WCHAR *v7; // eax
  IStream *v8; // eax
  struct _DPA *v9; // edx
  struct _DPA *v11; // [esp+0h] [ebp-18h]
  struct IShellFolder *v12; // [esp+4h] [ebp-14h]
  void *v13; // [esp+10h] [ebp-8h] BYREF

  v2 = -2147467259;
  if ( *((_DWORD *)this + 48)
    && *((_DWORD *)this + 99) == SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE) )
  {
    CMenuSFToolbar::_FindMinPromotedItems((HWND *)this, 1);
    if ( (*((_DWORD *)this + 62) & 0x10000) == 0 )
    {
      v3 = (_DWORD *)*((_DWORD *)this + 48);
      for ( i = 0; i < *v3; v3 = (_DWORD *)*((_DWORD *)this + 48) )
      {
        v5 = *(_DWORD *)(v3[1] + 4 * i++);
        *(_DWORD *)(v5 + 4) = -5;
      }
    }
    v6 = (HKEY)*((_DWORD *)this + 86);
    v13 = 0;
    if ( v6 )
    {
      v7 = L"Menu";
      if ( (*(_BYTE *)(*((_DWORD *)this + 69) + 168) & 0x40) == 0 )
        v7 = &pszSubIdList;
      v8 = SHOpenRegStream2W(v6, v7, L"Order", 0x1001u);
      v13 = v8;
    }
    else
    {
      CMenuSFToolbar::CallCB(this, 0, 8u, (unsigned int)&IID_IStream, (int)&v13);
      v8 = (IStream *)v13;
    }
    if ( v8 )
    {
      v9 = (struct _DPA *)*((_DWORD *)this + 47);
      if ( !v9 )
        v9 = (struct _DPA *)*((_DWORD *)this + 48);
      v2 = OrderList_SaveToStream(v9, v8, *((struct IStream **)this + 38), v11, v12);
      if ( v2 >= 0 )
        CMenuSFToolbar::CallCB(this, 0, 0x2Du, (unsigned int)&IID_IStream, (int)&v13);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      if ( v2 >= 0 )
        return CSFToolbar::_SaveOrderStream(this);
    }
  }
  return v2;
}
