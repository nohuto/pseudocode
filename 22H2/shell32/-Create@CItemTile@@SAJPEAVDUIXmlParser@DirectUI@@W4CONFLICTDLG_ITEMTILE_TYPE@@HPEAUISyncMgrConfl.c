/*
 * XREFs of ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAVElement@3@PEAKPEAPEAV63@@Z @ 0x180440040
 * Callers:
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x180441430 (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180441C10 (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180442840 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800A2F50 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x180440354 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 */

__int64 __fastcall CItemTile::Create(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        DirectUI::Element **a7)
{
  int v11; // edi
  DirectUI::Element *v12; // rax
  __int64 v13; // r8
  DirectUI::Element *v14; // rbx
  __int64 result; // rax

  v11 = -2147024882;
  v12 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  v14 = v12;
  if ( v12 )
  {
    DirectUI::Element::Element(v12);
    *(_QWORD *)v14 = &CItemTile::`vftable';
    *((_QWORD *)v14 + 26) = 0LL;
    *(_OWORD *)((char *)v14 + 216) = 0LL;
    *(_OWORD *)((char *)v14 + 232) = 0LL;
    *(_OWORD *)((char *)v14 + 248) = 0LL;
  }
  if ( v14 )
  {
    v11 = CItemTile::Initialize(v14, a5, v13, a1, a2, a3, a4);
    if ( v11 < 0 )
    {
      DirectUI::Element::Destroy(v14, 1);
      v14 = 0LL;
    }
  }
  result = (unsigned int)v11;
  *a7 = v14;
  return result;
}
