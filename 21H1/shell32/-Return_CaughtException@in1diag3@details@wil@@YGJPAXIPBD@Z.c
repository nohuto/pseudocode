/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69984CF1
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x69981D72 (-ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2.c)
 */

int __userpurge wil::details::in1diag3::Return_CaughtException@<eax>(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5)
{
  int retaddr; // [esp+8h] [ebp+4h]

  return wil::details::ReportFailure_CaughtException(a1, (int)this, (int)a1, (int)a1, retaddr, (int)a1, (int)a1);
}
