/*
 * XREFs of ?_Log_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69BD56B7
 * Callers:
 *     ?ToEncodedString@IconGridItemWorker@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x699509ED (-ToEncodedString@IconGridItemWorker@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ?_OnNotify@CTransferConfirmation@@AAEHPBUtagNMHDR@@@Z @ 0x69BD5E62 (-_OnNotify@CTransferConfirmation@@AAEHPBUtagNMHDR@@@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x699616BA (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

void __stdcall wil::details::in1diag3::_Log_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Hr((int)this, 0, 0, retaddr, 2, -2147024882);
}
