/*
 * XREFs of ?OnClick@CItemTile@@QAEJPAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF848F
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MAEXPAUEvent@DirectUI@@@Z @ 0x69BF8710 (-OnEvent@CConflictResolutionDlg@@MAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SGJIPAUCONFIRM_CONFLICT_RESULT_INFO@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF80BD (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SGJPAUISyncMgrConflictItems@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8155 (-CreateResolutionItemsItf@CItemTile@@SGJPAUISyncMgrConflictItems@@PAPAUISyncMgrConflictResolutio.c)
 */

int __thiscall CItemTile::OnClick(CItemTile *this, struct ISyncMgrConflictResolutionItems **a2)
{
  int v2; // eax
  _DWORD v4[2]; // [esp+0h] [ebp-Ch] BYREF

  v2 = *((_DWORD *)this + 34);
  if ( v2 == -1 )
    return CItemTile::CreateResolutionItemsItf(*((_DWORD *)this + 35), a2);
  v4[0] = 0;
  v4[1] = v2;
  return CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(1u, (int)v4, a2);
}
