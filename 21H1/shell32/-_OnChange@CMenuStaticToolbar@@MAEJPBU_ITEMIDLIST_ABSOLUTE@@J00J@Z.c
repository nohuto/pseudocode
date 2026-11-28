/*
 * XREFs of ?_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CE7610
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IAEXXZ @ 0x698CF69B (-_FillToolbar@CMenuStaticToolbar@@IAEXXZ.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z @ 0x698CFD70 (-v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UAEHIH@Z @ 0x698D0750 (-v_UpdateIconSize@CMenuStaticToolbar@@UAEHIH@Z.c)
 *     ?AddRef@CMenuToolbarBase@@UAGKXZ @ 0x698DF2D0 (-AddRef@CMenuToolbarBase@@UAGKXZ.c)
 *     _SHHandleUpdateImage@4 @ 0x69AB50B0 (_SHHandleUpdateImage@4.c)
 *     ?TBHasImage@@YGHPAUHWND__@@H@Z @ 0x69CD8487 (-TBHasImage@@YGHPAUHWND__@@H@Z.c)
 */

int __thiscall CMenuStaticToolbar::_OnChange(
        HWND *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidlExtra,
        int a6)
{
  int v6; // edi
  CMenuToolbarBase *v7; // esi
  int updated; // ebx
  int v9; // edx
  HWND *v10; // ebx

  v6 = -2147467259;
  v7 = (CMenuToolbarBase *)(this - 50);
  CMenuToolbarBase::AddRef((CMenuToolbarBase *)(this - 50));
  if ( a3 != 0x8000 )
    goto LABEL_12;
  v6 = 0;
  if ( !a4 )
  {
    CMenuToolbarBase::EmptyToolbar(v7);
    CMenuStaticToolbar::_FillToolbar(v7);
    CMenuStaticToolbar::v_UpdateButtons(v7, 1);
    goto LABEL_12;
  }
  updated = *(_DWORD *)((char *)a4 + 2);
  IEInvalidateImageList();
  if ( !pidlExtra )
  {
    if ( updated == -1 )
    {
      v10 = this;
LABEL_10:
      CMenuStaticToolbar::v_UpdateIconSize(v7, 0xFFFFFFFF, 1);
      CMenuToolbarBase::EmptyToolbar(v7);
      CMenuStaticToolbar::_FillToolbar(v7);
      CMenuStaticToolbar::v_UpdateButtons(v7, 1);
      goto LABEL_13;
    }
LABEL_7:
    v9 = updated;
    v10 = this;
    if ( !TBHasImage(*(this - 48), v9) )
      goto LABEL_13;
    goto LABEL_10;
  }
  updated = SHHandleUpdateImage(pidlExtra);
  if ( updated != -1 )
    goto LABEL_7;
  v6 = -2147467259;
LABEL_12:
  v10 = this;
LABEL_13:
  if ( *(v10 - 45) )
    CToolBand::Release((CToolBand *)*(v10 - 45));
  return v6;
}
