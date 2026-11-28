/*
 * XREFs of ?_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4F50
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?OrderList_Reorder@@YGXPAU_DPA@@@Z @ 0x69C485DA (-OrderList_Reorder@@YGXPAU_DPA@@@Z.c)
 *     ?_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z @ 0x69CDAEF7 (-_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MAEXXZ @ 0x69CE4140 (-_FillToolbar@CMenuSFToolbar@@MAEXXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE4AD0 (-_LoadOrderStream@CMenuSFToolbar@@MAEJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE5C80 (-_SaveOrderStream@CMenuSFToolbar@@MAEJXZ.c)
 *     ?_SetDirty@CMenuSFToolbar@@MAEXH@Z @ 0x69CE5DD0 (-_SetDirty@CMenuSFToolbar@@MAEXH@Z.c)
 */

void __thiscall CMenuSFToolbar::_OnDefaultContextCommand(CMenuSFToolbar *this, int a2)
{
  struct _DPA *v3; // eax
  struct _DPA *v4; // edi

  if ( a2 == 1 )
  {
    v3 = (struct _DPA *)*((_DWORD *)this + 47);
    v4 = (struct _DPA *)*((_DWORD *)this + 48);
    if ( v3 )
    {
      DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
      *((_DWORD *)this + 47) = 0;
    }
    CSFToolbar::_SortDPA(this, (int)this, v4);
    OrderList_Reorder((int *)v4);
    *((_DWORD *)this + 62) |= 0x100000u;
    CMenuSFToolbar::_SaveOrderStream(this);
    CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 256));
    CMenuSFToolbar::_SetDirty(this, 1);
    CMenuSFToolbar::_LoadOrderStream(this);
    if ( (*((_BYTE *)this + 248) & 2) != 0 )
      CMenuSFToolbar::_FillToolbar(this);
    CMenuSFToolbar::CallCB(this, 0, 0x37u, 0, 0);
  }
}
