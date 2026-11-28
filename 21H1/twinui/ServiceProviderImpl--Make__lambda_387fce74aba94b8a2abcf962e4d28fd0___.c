/*
 * XREFs of ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___ @ 0x103CFEA5
 * Callers:
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0____IUnknown___&__lambda_387fce74aba94b8a2abcf962e4d28fd0__const_&_ @ 0x103CFF04 (Microsoft--WRL--Details--Make_ServiceProviderImpl--Details--CServiceProviderImpl__lambda_387fce7.c)
 */

int __thiscall ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___(void *this, _DWORD *a2, int a3)
{
  int v3; // edi
  _DWORD **v5; // [esp+8h] [ebp-8h]

  *a2 = 0;
  Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0____IUnknown______lambda_387fce74aba94b8a2abcf962e4d28fd0__const___(this);
  if ( v5 )
    v3 = ((int (__thiscall *)(_DWORD))**v5)(**v5);
  else
    v3 = -2147024882;
  if ( v5 )
    ((void (__thiscall *)(_DWORD))(*v5)[2])((*v5)[2]);
  return v3;
}
