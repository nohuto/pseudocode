/*
 * XREFs of ??1CTransitionCscScopeOnlineTask@@UEAA@XZ @ 0x1802302B8
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$1 @ 0x180286D99 (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$1.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$1 @ 0x180286ED2 (__QueryConnectionStateFromItem_--_1_--dtor$1.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$1 @ 0x18045D8AF (_CscTransitionItemsOffline_--_1_--dtor$1.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$1 @ 0x18045DB57 (_CscTransitionItemsOnline_--_1_--dtor$1.c)
 *     _CCscWorkOfflineTaskDialog::_TransitionItemOffline_::_1_::dtor$0 @ 0x18045E571 (_CCscWorkOfflineTaskDialog--_TransitionItemOffline_--_1_--dtor$0.c)
 *     _CCscPropHelper::Query_::_1_::dtor$0 @ 0x1805500F5 (_CCscPropHelper--Query_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransitionCscScopeOnlineTask::~CTransitionCscScopeOnlineTask(CTransitionCscScopeOnlineTask *this)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
}
