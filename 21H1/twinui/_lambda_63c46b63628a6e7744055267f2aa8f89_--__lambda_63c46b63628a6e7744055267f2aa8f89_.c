/*
 * XREFs of _lambda_63c46b63628a6e7744055267f2aa8f89_::__lambda_63c46b63628a6e7744055267f2aa8f89_ @ 0x10142D41
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__&_::_scalar_deleting_destructor_ @ 0x10143450 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__-_--_scal.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x102D30FB (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWra.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_63c46b63628a6e7744055267f2aa8f89_::__lambda_63c46b63628a6e7744055267f2aa8f89_(int *this)
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(this + 1);
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this);
}
