/*
 * XREFs of ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x180441EDC
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18044215C (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x1801E5D18 (FreeConfirmConflictItem.c)
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z @ 0x18043FEF8 (-AppendTag@CItemTile@@QEAAJPEBGI@Z.c)
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ @ 0x18044125C (-_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x180441308 (-_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z.c)
 *     ?_CompareSizes@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z @ 0x18044139C (-_CompareSizes@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z.c)
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x180441430 (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitItems(struct DirectUI::Element **this)
{
  char v2; // r14
  char v3; // r15
  unsigned int *v4; // rbp
  int v5; // esi
  unsigned int v6; // edi
  struct CItemTile *v8; // [rsp+30h] [rbp-68h] BYREF
  struct CONFIRM_CONFLICT_ITEM v9; // [rsp+38h] [rbp-60h] BYREF

  v2 = 0;
  v3 = 0;
  CConflictResolutionDlg::_CheckForDeletedItem((CConflictResolutionDlg *)this);
  v4 = (unsigned int *)(this + 43);
  v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, char *))(*(_QWORD *)this[47] + 24LL))(
         this[47],
         (char *)this + 344);
  if ( v5 >= 0 )
  {
    v6 = 0;
    if ( *v4 )
    {
      do
      {
        v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)this[47] + 32LL))(
               this[47],
               v6,
               &v9);
        if ( v5 >= 0 )
        {
          v5 = CConflictResolutionDlg::_CreateAndAddItem((CConflictResolutionDlg *)this, v6, &v9, this[35], &v8);
          if ( v5 >= 0 )
          {
            if ( CConflictResolutionDlg::_CompareDates((CConflictResolutionDlg *)this, (const PROPVARIANT *)v8) )
              v2 = 1;
            if ( CConflictResolutionDlg::_CompareSizes((CConflictResolutionDlg *)this, (const PROPVARIANT *)v8) )
              v3 = 1;
          }
          FreeConfirmConflictItem((__int64 *)&v9);
        }
        ++v6;
      }
      while ( v6 < *v4 );
      if ( v2 )
        CItemTile::AppendTag(this[44], L"tileDate", 0x428Eu);
      if ( v3 )
        CItemTile::AppendTag(this[45], L"tileSize", 0x428Du);
    }
  }
  if ( *v4 > 2 )
    DirectUI::Element::SetHeight(this[42], 220);
  return (unsigned int)v5;
}
