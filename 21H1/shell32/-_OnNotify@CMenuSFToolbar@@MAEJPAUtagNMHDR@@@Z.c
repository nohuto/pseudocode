/*
 * XREFs of ?_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CE5320
 * Callers:
 *     ?_OnNotify@CMenuSFToolbar@@OBAA@AEJPAUtagNMHDR@@@Z @ 0x699B53F0 (-_OnNotify@CMenuSFToolbar@@OBAA@AEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 *     ?_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CDA8F0 (-_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE35E0 (-QueryInterface@CMenuSFToolbar@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_IsSpecialCmd@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4AA4 (-_IsSpecialCmd@CMenuSFToolbar@@IAEHH@Z.c)
 *     ?_MarkItem@CMenuSFToolbar@@IAEXH@Z @ 0x69CE4C09 (-_MarkItem@CMenuSFToolbar@@IAEXH@Z.c)
 */

int __thiscall CMenuSFToolbar::_OnNotify(CMenuSFToolbar *this, struct tagNMHDR *a2)
{
  int v2; // ebx
  unsigned int idFrom; // eax
  CMenuSFToolbar *v6; // ecx
  int v7; // ecx
  UINT_PTR v8; // [esp-4h] [ebp-14h]

  v2 = 0;
  idFrom = a2->idFrom;
  if ( idFrom >= 0xFFFFFD33 )
  {
    if ( idFrom <= 0xFFFFFD34 )
      goto LABEL_23;
    if ( idFrom == -715 )
    {
      if ( (*((_DWORD *)this + 85) & 0x100) != 0 )
        return 0;
      goto LABEL_23;
    }
    if ( idFrom == -12 )
    {
LABEL_23:
      v2 = CMenuToolbarBase::_OnNotify((CMenuSFToolbar *)((char *)this + 256), a2);
      if ( !v2 )
        return CSFToolbar::_OnNotify(this, a2);
      return v2;
    }
  }
  if ( (idFrom > 0xFFFFFC7C || idFrom < 0xFFFFFC4A)
    && (*((_BYTE *)GetMessageFilter() + 344) & 0x10) == 0
    && (*((_DWORD *)this + 70) & 0x8000) == 0 )
  {
    return LODWORD(a2->idFrom) == -713 && (*(_BYTE *)(*((_DWORD *)this + 69) + 188) & 2) != 0;
  }
  if ( LODWORD(a2->idFrom) == -901 )
  {
    LODWORD(v8) = 32777;
    KillTimer(*((HWND *)this + 66), v8);
    v7 = *((_DWORD *)this + 69);
    if ( (*(_BYTE *)(v7 + 188) & 0x10) != 0 )
      CMenuBand::_SubMenuOnSelect((struct IUnknown *)v7, 2u);
    *((_DWORD *)this + 85) |= 0x20000u;
    return v2;
  }
  if ( LODWORD(a2->idFrom) == -714 )
  {
    if ( (*((_BYTE *)this + 340) & 8) != 0
      || CMenuSFToolbar::_IsSpecialCmd(this, HIDWORD(a2->idFrom))
      || (*(_BYTE *)(*((_DWORD *)this + 69) + 168) & 2) != 0
      || CMenuSFToolbar::CallCB(v6, 0, 0x30u, 0, 0) != 1 )
    {
      return v2;
    }
    *((_DWORD *)this + 85) |= 0x20u;
    *((_DWORD *)this + 79) = HIDWORD(a2->idFrom);
    CMenuSFToolbar::_MarkItem(this, HIDWORD(a2->idFrom));
    goto LABEL_23;
  }
  if ( LODWORD(a2->idFrom) != -712 )
    goto LABEL_23;
  a2[1].hwndFrom = (HWND)CMenuSFToolbar::QueryInterface((CMenuBand **)this, (IID *)a2->code, (void **)&a2->code + 1);
  return 1;
}
