/*
 * XREFs of ??1?$CAutoMemPtr@VCAConfirmCommonDlg@@@@QEAA@XZ @ 0x1803D6144
 * Callers:
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$9 @ 0x1803D68E9 (_CTransferConfirmationProxy--Confirm_--_1_--dtor$9.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoMemPtr<CAConfirmCommonDlg>::~CAutoMemPtr<CAConfirmCommonDlg>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
