/*
 * XREFs of _lambda_f43a3dcca0cd3519c0157608384de2ca_::__lambda_f43a3dcca0cd3519c0157608384de2ca_ @ 0x101311D1
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_15e5d7d5c3c841f807f8adad68a9fdaf___ @ 0x10130B72 (CShellChromeControls--_RunAsyncTask__lambda_15e5d7d5c3c841f807f8adad68a9fdaf___.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_1b3e123d2e547f65406859e6552d7ae5___ @ 0x10130CB4 (CShellChromeControls--_RunAsyncTask__lambda_1b3e123d2e547f65406859e6552d7ae5___.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_30a01cb5a660167468c688a1eccc9247___ @ 0x10130DF6 (CShellChromeControls--_RunAsyncTask__lambda_30a01cb5a660167468c688a1eccc9247___.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_7113c004b63108e6a666278c68135f75___ @ 0x10130F38 (CShellChromeControls--_RunAsyncTask__lambda_7113c004b63108e6a666278c68135f75___.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_9b23b3172c33ebde1b1a6b4127457273___ @ 0x1013107A (CShellChromeControls--_RunAsyncTask__lambda_9b23b3172c33ebde1b1a6b4127457273___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::_scalar_deleting_destructor_ @ 0x10131700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_f43a3dcca0cd3519c0157608384de2ca_::__lambda_f43a3dcca0cd3519c0157608384de2ca_(int *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 3);
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 2);
}
