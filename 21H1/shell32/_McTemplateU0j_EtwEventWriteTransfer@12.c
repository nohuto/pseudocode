/*
 * XREFs of _McTemplateU0j_EtwEventWriteTransfer@12 @ 0x69BBD7A1
 * Callers:
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelTaskEnum@@PAVElement@DirectUI@@@Z @ 0x698AE1CA (-_AddTasks@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelTaskEnum@@PAVElement@DirectUI@@.c)
 *     ?Register@CBrowserProgressAggregator@@QAGJABU_GUID@@PAK@Z @ 0x699027AC (-Register@CBrowserProgressAggregator@@QAGJABU_GUID@@PAK@Z.c)
 *     ?Unregister@CBrowserProgressAggregator@@QAGJABU_GUID@@K@Z @ 0x6990293C (-Unregister@CBrowserProgressAggregator@@QAGJABU_GUID@@K@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall McTemplateU0j_EtwEventWriteTransfer(int a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  _BYTE v4[16]; // [esp+0h] [ebp-24h] BYREF
  int v5; // [esp+10h] [ebp-14h]
  int v6; // [esp+14h] [ebp-10h]
  int v7; // [esp+18h] [ebp-Ch]
  int v8; // [esp+1Ch] [ebp-8h]

  v6 = 0;
  v8 = 0;
  v5 = a3;
  v7 = 16;
  return McGenEventWrite_EtwEventWriteTransfer(a1, a2, a1, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
