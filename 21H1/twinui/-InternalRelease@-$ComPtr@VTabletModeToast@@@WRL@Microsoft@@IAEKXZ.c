/*
 * XREFs of ?InternalRelease@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IAEKXZ @ 0x103B62E9
 * Callers:
 *     _lambda_8470a7dde778b83153e8c9bd9376d9c1_::__lambda_8470a7dde778b83153e8c9bd9376d9c1_ @ 0x10150E11 (_lambda_8470a7dde778b83153e8c9bd9376d9c1_--__lambda_8470a7dde778b83153e8c9bd9376d9c1_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1___::_scalar_deleting_destructor_ @ 0x101511E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1___--_scala.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessionManagerEventHandler@@UIMediaPlaybackDataChangedEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINowPlayingSessi.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<TabletModeToast>::InternalRelease(int *this)
{
  unsigned int result; // eax
  int v2; // [esp-4h] [ebp-4h]

  result = 0;
  if ( *this )
  {
    v2 = *this;
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::Release(v2);
  }
  return result;
}
