/*
 * XREFs of ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x103D002B
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x101A776F (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_bb29488da752736440beac90643ddfc0_@@QBEXXZ @ 0x101A9C72 (--R_lambda_bb29488da752736440beac90643ddfc0_@@QBEXXZ.c)
 *     ??R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ @ 0x101E624E (--R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ.c)
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AAEXXZ @ 0x10403992 (-_LaunchMoSet@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AAEXXZ @ 0x103D07E0 (-_InitMembers@CExecuteItem@@AAEXXZ.c)
 */

CExecuteItem *__thiscall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 32);
  CExecuteItem::_InitMembers(this);
  return this;
}
