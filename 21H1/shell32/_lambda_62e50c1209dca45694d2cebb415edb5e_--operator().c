/*
 * XREFs of _lambda_62e50c1209dca45694d2cebb415edb5e_::operator() @ 0x69983E44
 * Callers:
 *     _lambda_62e50c1209dca45694d2cebb415edb5e_::_lambda_invoker_stdcall_ @ 0x69983610 (_lambda_62e50c1209dca45694d2cebb415edb5e_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?Release@CShellExecute@@UAGKXZ @ 0x69905400 (-Release@CShellExecute@@UAGKXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge lambda_62e50c1209dca45694d2cebb415edb5e_::operator()@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        CShellExecute *a3)
{
  int v3; // ecx
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_ShellExecute_ExecuteThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  CShellExecute::_DoExecute(a3, a2);
  CShellExecute::Release(a3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_ShellExecute_ExecuteThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return 0;
}
