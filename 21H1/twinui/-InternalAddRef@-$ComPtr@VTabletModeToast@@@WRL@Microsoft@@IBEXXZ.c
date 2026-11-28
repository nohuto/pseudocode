/*
 * XREFs of ?InternalAddRef@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IBEXXZ @ 0x103B62DE
 * Callers:
 *     _lambda_8470a7dde778b83153e8c9bd9376d9c1_::_lambda_8470a7dde778b83153e8c9bd9376d9c1_ @ 0x10150DDE (_lambda_8470a7dde778b83153e8c9bd9376d9c1_--_lambda_8470a7dde778b83153e8c9bd9376d9c1_.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::ComPtr<TabletModeToast>::InternalAddRef(volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // ecx
  signed __int32 result; // eax

  v1 = *this;
  if ( v1 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::InternalAddRef(v1);
  return result;
}
