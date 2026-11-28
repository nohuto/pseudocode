/*
 * XREFs of ??1CSizeCountSecureStringResult@@QEAA@XZ @ 0x1801DDDB8
 * Callers:
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$0 @ 0x1801DEC51 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$0.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$1 @ 0x1801DEC5D (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$1.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$2 @ 0x1801DEC69 (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$2.c)
 *     _CRunAsNewUser::s_UnpackCredsFromBuffer_::_1_::dtor$0 @ 0x1801DEE85 (_CRunAsNewUser--s_UnpackCredsFromBuffer_--_1_--dtor$0.c)
 * Callees:
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x1801DE50C (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 */

void __fastcall CSizeCountSecureStringResult::~CSizeCountSecureStringResult(CSizeCountSecureStringResult *this)
{
  CSizeCountSecureStringResult::_SecureFree(this);
}
