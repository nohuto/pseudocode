/*
 * XREFs of ?OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CE3370
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MAEPAUHWND__@@XZ @ 0x69CE27C0 (-GetHWNDForUIObject@CMenuSFToolbar@@MAEPAUHWND__@@XZ.c)
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4A6C (-_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IAEXXZ @ 0x69CE5992 (-_RefreshToolbar@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88 (-_RemoveChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE5C4B (-_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 */

int __thiscall CMenuSFToolbar::OnDropDDT(
        CMenuSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  int v7; // edi
  int IsBelowNSSeparator; // esi
  HWND v9; // eax
  int v10; // ecx
  UINT_PTR v12; // [esp-4h] [ebp-1Ch]
  int v13; // [esp+14h] [ebp-4h]
  int v14; // [esp+14h] [ebp-4h]

  LODWORD(v12) = 32777;
  KillTimer(*((HWND *)this + 64), v12);
  v7 = 1;
  v13 = *((_DWORD *)this + 44);
  if ( v13 >= 0 && (*((_DWORD *)this + 68) & 0x200) != 0 )
  {
    IsBelowNSSeparator = CMenuSFToolbar::_IsBelowNSSeparator(
                           (CMenuSFToolbar *)((char *)this - 8),
                           *((_DWORD *)this + 42));
    if ( CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 8), v13) != IsBelowNSSeparator )
      *((_DWORD *)this + 44) = -2;
  }
  *((_DWORD *)this + 83) |= 0x4000u;
  *((_DWORD *)this + 77) = -1;
  LockSetForegroundWindow(1u);
  if ( (*(_BYTE *)(*((_DWORD *)this + 67) + 168) & 2) == 0 )
  {
    v9 = *((int *)this + 44) >= 0 ? 0 : CMenuSFToolbar::GetHWNDForUIObject((CMenuSFToolbar *)((char *)this - 8));
    if ( CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0, 0x30u, (unsigned int)a3, (int)v9) == 1 )
    {
      v14 = *((_DWORD *)this + 42);
      if ( *((int *)this + 44) >= 0
        && CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 8), *((_DWORD *)this + 44)) )
      {
        --*((_DWORD *)this + 44);
      }
      if ( *((_DWORD *)this + 42) != -1
        && CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 8), *((_DWORD *)this + 42)) )
      {
        --*((_DWORD *)this + 42);
      }
      CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)((char *)this - 8));
      CMenuSFToolbar::_RemoveChevron((CMenuSFToolbar *)((char *)this - 8));
      v7 = CSFToolbar::OnDropDDT(this, a2, a3, a4, a5, a6);
      if ( (*((_DWORD *)this + 68) & 0x200000) != 0 && (*((_DWORD *)this + 60) & 0x200) != 0 )
        *((_DWORD *)this + 97) = SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
      CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)((char *)this - 8));
      CMenuSFToolbar::_AddNSSeparator((CMenuSFToolbar *)((char *)this - 8));
      *((_DWORD *)this + 42) = v14;
    }
  }
  LockSetForegroundWindow(2u);
  if ( (*((_DWORD *)this + 68) & 0x1000) != 0 )
  {
    CMenuSFToolbar::_RefreshToolbar((CMenuSFToolbar *)((char *)this - 8));
    v10 = *((_DWORD *)this + 92);
    if ( v10 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v10 + 36))(
        *(_DWORD *)(*(_DWORD *)v10 + 36),
        v10,
        0,
        1);
  }
  return v7;
}
