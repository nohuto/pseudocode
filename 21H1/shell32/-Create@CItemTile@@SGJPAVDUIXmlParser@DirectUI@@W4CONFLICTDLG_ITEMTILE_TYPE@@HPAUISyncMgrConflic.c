/*
 * XREFs of ?Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@PAVElement@3@PAKPAPAV63@@Z @ 0x69BF8050
 * Callers:
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AAEJIABUCONFIRM_CONFLICT_ITEM@@PAVElement@DirectUI@@PAPAVCItemTile@@@Z @ 0x69BF9032 (-_CreateAndAddItem@CConflictResolutionDlg@@AAEJIABUCONFIRM_CONFLICT_ITEM@@PAVElement@DirectUI@@P.c)
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF95F9 (-_InitFileConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9EA3 (-_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     ??0CItemTile@@QAE@XZ @ 0x69BF7E02 (--0CItemTile@@QAE@XZ.c)
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 */

int __fastcall CItemTile::Create(int a1, int a2, int a3, int a4, int a5, int a6, DirectUI::Element **a7)
{
  int v8; // edi
  HANDLE ProcessHeap; // eax
  CItemTile *v10; // eax
  DirectUI::Element *v11; // esi
  int v12; // ecx
  SIZE_T v14; // [esp-4h] [ebp-14h]

  LODWORD(v14) = 176;
  v8 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v10 = (CItemTile *)HeapAlloc(ProcessHeap, 8u, v14);
  v11 = v10;
  if ( v10 )
  {
    CItemTile::CItemTile(v10);
    v8 = CItemTile::Initialize(v11, a5, v12, a1, a2, a3, a4);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v11, 1);
      v11 = 0;
    }
  }
  *a7 = v11;
  return v8;
}
