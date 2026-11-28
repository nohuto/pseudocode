/*
 * XREFs of ?_CreateAndAddItem@CConflictResolutionDlg@@AAEJIABUCONFIRM_CONFLICT_ITEM@@PAVElement@DirectUI@@PAPAVCItemTile@@@Z @ 0x69BF9032
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AAEJXZ @ 0x69BF97D7 (-_InitItems@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ?Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@PAVElement@3@PAKPAPAV63@@Z @ 0x69BF8050 (-Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflic.c)
 *     ?_CalculateTileType@CConflictResolutionDlg@@AAEJABUCONFIRM_CONFLICT_ITEM@@IPAW4CONFLICTDLG_ITEMTILE_TYPE@@@Z @ 0x69BF8E85 (-_CalculateTileType@CConflictResolutionDlg@@AAEJABUCONFIRM_CONFLICT_ITEM@@IPAW4CONFLICTDLG_ITEMT.c)
 */

int __thiscall CConflictResolutionDlg::_CreateAndAddItem(
        CConflictResolutionDlg *this,
        unsigned int a2,
        const struct CONFIRM_CONFLICT_ITEM *a3,
        struct DirectUI::Element *a4,
        struct CItemTile **a5)
{
  int result; // eax
  int v7; // ecx
  struct CItemTile *v8; // esi
  DirectUI::Element *v9; // [esp+8h] [ebp-8h] BYREF
  int v10; // [esp+Ch] [ebp-4h] BYREF

  *a5 = 0;
  result = CConflictResolutionDlg::_CalculateTileType(this, a3, a2, (enum CONFLICTDLG_ITEMTILE_TYPE *)&v10);
  if ( result >= 0 )
  {
    result = CItemTile::Create(*((_DWORD *)this + 42), v10, a2, *((_DWORD *)this + 57), (int)a4, v7, &v9);
    if ( result >= 0 )
    {
      v8 = v9;
      result = DirectUI::Element::Add(a4, v9);
      if ( result >= 0 )
        *a5 = v8;
    }
  }
  return result;
}
