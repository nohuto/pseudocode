/*
 * XREFs of ??1ShStrA@@QEAA@XZ @ 0x1801FE1C8
 * Callers:
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$0 @ 0x1802023DF (_CShellExecute--WowCreateProcess_--_1_--dtor$0.c)
 *     _CShellExecute::WowCreateProcess_::_1_::dtor$1 @ 0x1802023EB (_CShellExecute--WowCreateProcess_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180544FEC (-Reset@ShStrA@@QEAAXXZ.c)
 */

void __fastcall ShStrA::~ShStrA(ShStrA *this)
{
  ShStrA::Reset(this);
}
