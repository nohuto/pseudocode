/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x10248F55
 * Callers:
 *     _lambda_ee0acc4e3f9d498a9f35fcaceee343be_::operator() @ 0x10135C16 (_lambda_ee0acc4e3f9d498a9f35fcaceee343be_--operator().c)
 *     _lambda_48f1238b749b55f2dd277d401f97b477_::__lambda_48f1238b749b55f2dd277d401f97b477_ @ 0x1014D1AE (_lambda_48f1238b749b55f2dd277d401f97b477_--__lambda_48f1238b749b55f2dd277d401f97b477_.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalRelease(
        int *this)
{
  unsigned int result; // eax
  int v2; // [esp-4h] [ebp-4h]

  result = 0;
  if ( *this )
  {
    v2 = *this;
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release(v2);
  }
  return result;
}
