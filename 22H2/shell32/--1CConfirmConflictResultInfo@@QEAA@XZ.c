/*
 * XREFs of ??1CConfirmConflictResultInfo@@QEAA@XZ @ 0x1801E49F0
 * Callers:
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$8 @ 0x1803D68DD (_CTransferConfirmationProxy--Confirm_--_1_--dtor$8.c)
 *     _CConfirmConflictResultInfo::s_Duplicate_::_1_::dtor$0 @ 0x180442DB1 (_CConfirmConflictResultInfo--s_Duplicate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CConfirmConflictResultInfo::~CConfirmConflictResultInfo(CConfirmConflictResultInfo *this)
{
  __int128 v1; // xmm1

  v1 = *(_OWORD *)this;
  *(_OWORD *)this = 0LL;
  CoTaskMemFree((LPVOID)v1);
}
