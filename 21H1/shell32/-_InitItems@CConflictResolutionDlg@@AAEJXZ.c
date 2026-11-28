/*
 * XREFs of ?_InitItems@CConflictResolutionDlg@@AAEJXZ @ 0x69BF97D7
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF99D8 (-_InitMainUI@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _FreeConfirmConflictItem@4 @ 0x69A252FB (_FreeConfirmConflictItem@4.c)
 *     ?AppendTag@CItemTile@@QAEJPBGI@Z @ 0x69BF7F81 (-AppendTag@CItemTile@@QAEJPBGI@Z.c)
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AAEXXZ @ 0x69BF8EEB (-_CheckForDeletedItem@CConflictResolutionDlg@@AAEXXZ.c)
 *     ?_CompareDates@CConflictResolutionDlg@@AAE_NPAVCItemTile@@@Z @ 0x69BF8F7A (-_CompareDates@CConflictResolutionDlg@@AAE_NPAVCItemTile@@@Z.c)
 *     ?_CompareSizes@CConflictResolutionDlg@@AAE_NPAVCItemTile@@@Z @ 0x69BF8FD6 (-_CompareSizes@CConflictResolutionDlg@@AAE_NPAVCItemTile@@@Z.c)
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AAEJIABUCONFIRM_CONFLICT_ITEM@@PAVElement@DirectUI@@PAPAVCItemTile@@@Z @ 0x69BF9032 (-_CreateAndAddItem@CConflictResolutionDlg@@AAEJIABUCONFIRM_CONFLICT_ITEM@@PAVElement@DirectUI@@P.c)
 */

int __thiscall CConflictResolutionDlg::_InitItems(struct DirectUI::Element **this)
{
  unsigned int v1; // ebx
  int (__thiscall *v3)(_DWORD, struct DirectUI::Element *, struct DirectUI::Element **); // ecx
  int v4; // esi
  int (__thiscall *v5)(_DWORD, struct DirectUI::Element *, unsigned int, struct CONFIRM_CONFLICT_ITEM *); // ecx
  char v7; // [esp+15h] [ebp-25h]
  struct CItemTile *v8; // [esp+16h] [ebp-24h] BYREF
  int v9; // [esp+1Ah] [ebp-20h]
  struct CONFIRM_CONFLICT_ITEM v10; // [esp+1Eh] [ebp-1Ch] BYREF

  v1 = 0;
  v9 = 0;
  v7 = 0;
  CConflictResolutionDlg::_CheckForDeletedItem((CConflictResolutionDlg *)this);
  v3 = *(int (__thiscall **)(_DWORD, struct DirectUI::Element *, struct DirectUI::Element **))(*(_DWORD *)this[57] + 12);
  v4 = v3(v3, this[57], this + 52);
  if ( v4 >= 0 && this[52] )
  {
    do
    {
      v5 = *(int (__thiscall **)(_DWORD, struct DirectUI::Element *, unsigned int, struct CONFIRM_CONFLICT_ITEM *))(*(_DWORD *)this[57] + 16);
      v4 = v5(v5, this[57], v1, &v10);
      if ( v4 >= 0 )
      {
        v4 = CConflictResolutionDlg::_CreateAndAddItem((CConflictResolutionDlg *)this, v1, &v10, this[44], &v8);
        if ( v4 >= 0 )
        {
          if ( CConflictResolutionDlg::_CompareDates((CConflictResolutionDlg *)this, (const PROPVARIANT *)v8) )
            LOBYTE(v9) = 1;
          if ( CConflictResolutionDlg::_CompareSizes((CConflictResolutionDlg *)this, (const PROPVARIANT *)v8) )
            v7 = 1;
        }
        FreeConfirmConflictItem((LPVOID *)&v10.pShellItem);
      }
      ++v1;
    }
    while ( v1 < (unsigned int)this[52] );
    if ( (_BYTE)v9 )
      CItemTile::AppendTag(this[54], L"tileDate", 0x428Eu);
    if ( v7 )
      CItemTile::AppendTag(this[55], L"tileSize", 0x428Du);
  }
  if ( (unsigned int)this[52] > 2 )
    DirectUI::Element::SetHeight(this[51], 220);
  return v4;
}
