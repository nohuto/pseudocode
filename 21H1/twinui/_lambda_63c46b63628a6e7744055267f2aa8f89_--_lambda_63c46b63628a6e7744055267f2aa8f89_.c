/*
 * XREFs of _lambda_63c46b63628a6e7744055267f2aa8f89_::_lambda_63c46b63628a6e7744055267f2aa8f89_ @ 0x10142A57
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x102D30FB (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWra.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall lambda_63c46b63628a6e7744055267f2aa8f89_::_lambda_63c46b63628a6e7744055267f2aa8f89_(
        int *this,
        int *a2,
        int *a3)
{
  int v4; // edx

  v4 = *a2;
  *this = *a2;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  this[1] = *a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 1);
  return this;
}
