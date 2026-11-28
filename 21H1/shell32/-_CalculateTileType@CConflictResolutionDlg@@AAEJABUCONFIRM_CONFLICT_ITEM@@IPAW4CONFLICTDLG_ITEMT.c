/*
 * XREFs of ?_CalculateTileType@CConflictResolutionDlg@@AAEJABUCONFIRM_CONFLICT_ITEM@@IPAW4CONFLICTDLG_ITEMTILE_TYPE@@@Z @ 0x69BF8E85
 * Callers:
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AAEJIABUCONFIRM_CONFLICT_ITEM@@PAVElement@DirectUI@@PAPAVCItemTile@@@Z @ 0x69BF9032 (-_CreateAndAddItem@CConflictResolutionDlg@@AAEJIABUCONFIRM_CONFLICT_ITEM@@PAVElement@DirectUI@@P.c)
 * Callees:
 *     <none>
 */

int __thiscall CConflictResolutionDlg::_CalculateTileType(
        CConflictResolutionDlg *this,
        const struct CONFIRM_CONFLICT_ITEM *a2,
        unsigned int a3,
        enum CONFLICTDLG_ITEMTILE_TYPE *a4)
{
  int v4; // esi
  int v5; // edx

  v4 = 0;
  switch ( *(_DWORD *)(*((_DWORD *)this + 56) + 8) )
  {
    case 1:
      v5 = (a3 != 0) + 4;
      goto LABEL_9;
    case 2:
      v5 = (a3 != 0) + 1;
LABEL_9:
      *(_DWORD *)a4 = v5;
      return v4;
    case 3:
      v5 = 7;
      if ( *((_BYTE *)this + 212) == 1 )
        v5 = (a2->nType == SYNCMGR_CIT_DELETED) + 11;
      goto LABEL_9;
  }
  return -2147024809;
}
