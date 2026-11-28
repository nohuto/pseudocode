/*
 * XREFs of ?_OnShowComplete@CMenuSFToolbar@@IAEXXZ @ 0x69CE549F
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CE40B0 (-_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IAEXXZ @ 0x69CDB03D (-_UpdateButtons@CSFToolbar@@IAEXXZ.c)
 *     ?_FlashChevron@CMenuToolbarBase@@MAEXXZ @ 0x69CDFDD0 (-_FlashChevron@CMenuToolbarBase@@MAEXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0 (-Expand@CMenuSFToolbar@@UAEXH@Z.c)
 *     ?IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69CE2F95 (-IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z @ 0x69CE41C4 (-_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IAEXXZ @ 0x69CE58EF (-_RefreshInfo@CMenuSFToolbar@@IAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::_OnShowComplete(CMenuSFToolbar *this)
{
  int v2; // esi
  int v3; // eax
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  CMenuSFToolbar *v8; // ebx
  int v9; // eax
  int v10; // ecx
  LPARAM v11; // [esp+0h] [ebp-18h]
  const struct _ITEMIDLIST_ABSOLUTE *v12; // [esp+0h] [ebp-18h]
  unsigned int v13; // [esp+4h] [ebp-14h]
  int v14; // [esp+10h] [ebp-8h]
  int v15; // [esp+14h] [ebp-4h]

  v15 = *((_DWORD *)this + 98);
  if ( (*((_BYTE *)this + 248) & 2) != 0 )
  {
    v2 = *((_DWORD *)this + 69);
    v3 = *(_DWORD *)(v2 + 128);
    if ( v3 )
    {
      SendMessageW(*(HWND *)(v3 + 8), 0x45Eu, 0x20FFFFFFFFuLL, v11);
      *(_DWORD *)(v2 + 128) = 0;
    }
    SendMessageW(*((HWND *)this + 41), 0x448u, 0xFFFFFFFFuLL, v11);
    v4 = *((_DWORD *)this + 85);
    if ( (v4 & 8) != 0 && (*((_BYTE *)this + 280) & 4) != 0 )
    {
      v4 |= 0x10000u;
      *((_DWORD *)this + 85) = v4;
    }
    else if ( (*((_BYTE *)this + 248) & 4) == 0 && (*((_DWORD *)this + 85) & 0x8000) != 0 )
    {
      CMenuSFToolbar::_RefreshInfo(this);
      v4 = *((_DWORD *)this + 85);
    }
    v5 = *((_DWORD *)this + 69);
    v6 = *(_DWORD *)(v5 + 152);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 40) & 1;
      v14 = v7;
    }
    else
    {
      v7 = 0;
      v14 = 0;
    }
    if ( ((*(_DWORD *)(v5 + 188) >> 21) & 1) != v7 || (*((_BYTE *)this + 248) & 4) != 0 || (v4 & 0x8000) != 0 )
    {
      v15 = 1;
      v8 = (CMenuSFToolbar *)((char *)this + 256);
      CMenuSFToolbar::Expand((CMenuSFToolbar *)((char *)this + 256), v7);
      v4 = *((_DWORD *)this + 85);
    }
    else
    {
      v8 = (CMenuSFToolbar *)((char *)this + 256);
    }
    if ( (v4 & 0x2000) != 0 )
    {
      CMenuSFToolbar::CallCB(this, 0, 0x18u, 0, (int)this + 360);
      if ( *((_DWORD *)this + 74) < *((_DWORD *)this + 90) )
      {
        CMenuSFToolbar::_FindMinPromotedItems((HWND *)this, 0);
        CMenuSFToolbar::Expand(v8, v14);
      }
    }
    IUnknown_QueryServiceExec(
      *(_DWORD *)(*((_DWORD *)this + 69) + 4),
      &SID_SMenuPopup,
      &CGID_MENUDESKBAR,
      3,
      (*(_DWORD *)(*((_DWORD *)this + 69) + 188) >> 21) & 1,
      0,
      0);
    if ( (*((_BYTE *)this + 248) & 4) != 0 )
      IUnknown_RefreshParent(
        *((const ITEMIDLIST **)this + 37),
        *(IUnknown **)(*((_DWORD *)this + 69) + 4),
        (struct IUnknown *)(*((_DWORD *)this + 74) != 0 ? 48 : 80),
        v12,
        v13);
    if ( !*((_DWORD *)this + 74) && (*(_DWORD *)(*((_DWORD *)this + 69) + 188) & 0x200000) == 0 )
      CMenuSFToolbar::Expand(v8, 1);
    if ( v15 )
      CSFToolbar::_UpdateButtons((HWND *)this, (unsigned int)this);
    if ( (*((_BYTE *)this + 340) & 1) != 0 && !CMenuSFToolbar::CallCB(this, 0, 0x2Au, 0, 0) )
      CMenuToolbarBase::_FlashChevron(v8);
    *((_DWORD *)this + 85) &= 0xFFFF5FFF;
  }
  v9 = *((_DWORD *)this + 62);
  v10 = *((_DWORD *)this + 85);
  *((_DWORD *)this + 44) = -1;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 79) = -1;
  *((_DWORD *)this + 85) = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)((_WORD)v9 << 11)) & 0x1000;
}
