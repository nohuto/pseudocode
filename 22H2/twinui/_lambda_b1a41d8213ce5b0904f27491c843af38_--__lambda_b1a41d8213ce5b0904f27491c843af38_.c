/*
 * XREFs of _lambda_b1a41d8213ce5b0904f27491c843af38_::__lambda_b1a41d8213ce5b0904f27491c843af38_ @ 0x18014E790
 * Callers:
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$9 @ 0x18015055E (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$9.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180088FE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180088FE0.c)
 */

__int64 __fastcall lambda_b1a41d8213ce5b0904f27491c843af38_::__lambda_b1a41d8213ce5b0904f27491c843af38_(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
