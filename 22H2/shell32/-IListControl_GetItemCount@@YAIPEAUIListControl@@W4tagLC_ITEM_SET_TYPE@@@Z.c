/*
 * XREFs of ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x18003D294
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x18003D180 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18003D358 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18004D510 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800507E0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800D5F3C (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x180209A20 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?GetObjectCount@CDefView@@UEAAJPEAI@Z @ 0x18020A1E0 (-GetObjectCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelectedCount@CDefView@@UEAAJPEAI@Z @ 0x18020A850 (-GetSelectedCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18020A9B0 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18020C6F0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18020CF30 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x18021A14C (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x18021A790 (-_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x18021C588 (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IListControl_GetItemCount(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 232LL))(a1, a2, &v3);
    return v3;
  }
  return result;
}
