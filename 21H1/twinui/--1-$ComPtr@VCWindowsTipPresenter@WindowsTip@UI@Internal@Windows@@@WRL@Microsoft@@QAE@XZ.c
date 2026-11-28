/*
 * XREFs of ??1?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x102485DA
 * Callers:
 *     _lambda_ee0acc4e3f9d498a9f35fcaceee343be_::operator() @ 0x10135C16 (_lambda_ee0acc4e3f9d498a9f35fcaceee343be_--operator().c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AAY0BAA@GAAY0BAA@G@Details@WRL@Microsoft@@YGJPAPAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAY0BAA@G1@Z @ 0x10248250 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AAY0BAA@GAAY0B.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::~ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>(
        unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release(result);
  }
  return result;
}
