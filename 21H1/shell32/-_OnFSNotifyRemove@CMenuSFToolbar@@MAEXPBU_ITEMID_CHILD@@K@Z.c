/*
 * XREFs of ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CDA540 (-_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0 (-Expand@CMenuSFToolbar@@UAEXH@Z.c)
 *     ?IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69CE2F95 (-IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?ToolBar_GetVisibleCount@@YGIPAUHWND__@@@Z @ 0x69CE3B1F (-ToolBar_GetVisibleCount@@YGIPAUHWND__@@@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CE3D70 (-_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88 (-_RemoveChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE5C4B (-_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_SetEmptyState@CMenuSFToolbar@@IAEXH@Z @ 0x69CE5E04 (-_SetEmptyState@CMenuSFToolbar@@IAEXH@Z.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MAEKH@Z @ 0x69CE6580 (-v_GetFlags@CMenuSFToolbar@@MAEKH@Z.c)
 */

void __userpurge CMenuSFToolbar::_OnFSNotifyRemove(
        CMenuSFToolbar *this@<ecx>,
        LPARAM a2@<esi:edi>,
        const struct _ITEMID_CHILD *a3,
        unsigned int a4)
{
  int ButtonCmd; // eax
  struct IUnknown *v6; // ecx
  int v7; // [esp-4h] [ebp-14h]
  unsigned int v8; // [esp+0h] [ebp-10h]
  const struct _GUID *v9; // [esp+4h] [ebp-Ch]
  struct _ITEMID_CHILD *v10; // [esp+8h] [ebp-8h] BYREF
  int v11; // [esp+Ch] [ebp-4h] BYREF

  HIDWORD(a2) = this;
  CMenuSFToolbar::_RemoveNSSeparator(this);
  CMenuSFToolbar::_RemoveChevron((CMenuSFToolbar *)HIDWORD(a2));
  if ( CSFToolbar::_GetButtonFromPidl((CSFToolbar *)HIDWORD(a2), a2, a3, 0, &v11, &v10) >= 0 )
  {
    v7 = a2;
    ButtonCmd = GetButtonCmd(*(HWND *)(HIDWORD(a2) + 264), v11);
    if ( (CMenuSFToolbar::v_GetFlags((CMenuSFToolbar *)(HIDWORD(a2) + 256), ButtonCmd) & 0x400) == 0
      && (*(_DWORD *)(HIDWORD(a2) + 296))-- == 1 )
    {
      IUnknown_RefreshParent(
        *(const ITEMIDLIST **)(HIDWORD(a2) + 148),
        *(IUnknown **)(*(_DWORD *)(HIDWORD(a2) + 276) + 4),
        (struct IUnknown *)0x50,
        (const struct _ITEMIDLIST_ABSOLUTE *)a2,
        v8);
      CMenuSFToolbar::Expand((CMenuSFToolbar *)(HIDWORD(a2) + 256), 1);
    }
    LODWORD(a2) = v7;
  }
  CSFToolbar::_OnFSNotifyRemove((CSFToolbar *)HIDWORD(a2), a2, a3, a4);
  if ( (a4 & 1) == 0
    && !**(_DWORD **)(HIDWORD(a2) + 192)
    && *(_DWORD *)(HIDWORD(a2) + 152)
    && (*(_BYTE *)(HIDWORD(a2) + 340) & 2) != 0 )
  {
    CMenuSFToolbar::_AddPidl((HDPA *)HIDWORD(a2), 0, 0, 0);
    CMenuSFToolbar::_SetEmptyState((CMenuSFToolbar *)HIDWORD(a2), 1);
  }
  if ( (*(_BYTE *)(HIDWORD(a2) + 280) & 0x40) != 0 && !ToolBar_GetVisibleCount(*(HWND *)(HIDWORD(a2) + 264)) )
    IUnknown_OnSelect(1, *(IUnknown **)(*(_DWORD *)(HIDWORD(a2) + 276) + 4), v6, v8, v9);
  CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)HIDWORD(a2));
  CMenuSFToolbar::_AddNSSeparator((HWND *)HIDWORD(a2));
}
