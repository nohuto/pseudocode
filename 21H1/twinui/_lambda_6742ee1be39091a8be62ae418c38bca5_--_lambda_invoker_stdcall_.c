/*
 * XREFs of _lambda_6742ee1be39091a8be62ae418c38bca5_::_lambda_invoker_stdcall_ @ 0x1036B4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1036B827 (-_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z.c)
 */

void __stdcall lambda_6742ee1be39091a8be62ae418c38bca5_::_lambda_invoker_stdcall_(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_TIMER a3)
{
  if ( CoInitializeEx(0, 4u) >= 0 )
  {
    CRunningShareUI::_ShowToast(*a2, a2[1]);
    CoUninitialize();
  }
}
