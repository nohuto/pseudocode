/*
 * XREFs of ??1?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013FE78
 * Callers:
 *     ??1?$pair@V?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x1801612C0 (--1-$pair@V-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUp.c)
 *     _lambda_8be79294c25a63b70ffa95bb3b2531ec_::operator() @ 0x180161808 (_lambda_8be79294c25a63b70ffa95bb3b2531ec_--operator().c)
 * Callees:
 *     ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18010D77C (--R-$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWork.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::~unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>(
        char ***a1)
{
  if ( *a1 )
    std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()((__int64)a1, *a1);
}
