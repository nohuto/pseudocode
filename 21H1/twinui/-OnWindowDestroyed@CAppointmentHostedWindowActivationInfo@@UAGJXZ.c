/*
 * XREFs of ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UAGJXZ @ 0x101C4300
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WDA@AGJXZ @ 0x101567B0 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@WDA@AGJXZ.c)
 *     ??R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0C17 (--R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0D41 (--R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x101C0E94 (--R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 *     ?OnCanceled@CAppointmentHostedWindowActivationInfo@@UAGJXZ @ 0x101C4030 (-OnCanceled@CAppointmentHostedWindowActivationInfo@@UAGJXZ.c)
 * Callees:
 *     ?_CompleteAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@AAEJXZ @ 0x101C6112 (-_CompleteAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@AAEJXZ.c)
 *     ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AAEJXZ @ 0x101C6154 (-_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AAEJXZ.c)
 */

int __stdcall CAppointmentHostedWindowActivationInfo::OnWindowDestroyed(CAppointmentHostedWindowActivationInfo *this)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 15) == 1 )
    return CAppointmentHostedWindowActivationInfo::_CompleteAddOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 52));
  if ( *((_DWORD *)this + 15) == 2 )
    return CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral((CAppointmentHostedWindowActivationInfo *)((char *)this - 52));
  return result;
}
