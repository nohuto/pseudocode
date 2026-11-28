/*
 * XREFs of ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1803733D8
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803737C0 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 *     CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___ @ 0x180373A70 (CCommandWidget--Initialize__lambda_35ada134f71dcf261adcd76b23134818___.c)
 *     CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___ @ 0x18043C730 (CActionWidget--Initialize__lambda_be963c1975a55d2891aed7ce4d099891___.c)
 * Callees:
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1803686E8 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ICommandInvoker>::Attach(ICommandInvoker **a1, ICommandInvoker *a2)
{
  ICommandInvoker *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = ICommandInvoker::Release(v4);
  *a1 = a2;
  return result;
}
