/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803FB480
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18013A2F4 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ @ 0x18013C668 (--R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ.c)
 *     ??R_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAAJXZ @ 0x18018CD20 (--R_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAAJXZ.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D88C4 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x18043EE84 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803FBF14 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  CExecuteItem::_InitMembers(this);
  return this;
}
