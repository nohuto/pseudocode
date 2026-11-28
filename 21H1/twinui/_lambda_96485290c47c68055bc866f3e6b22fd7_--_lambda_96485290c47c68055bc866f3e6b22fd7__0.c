/*
 * XREFs of _lambda_96485290c47c68055bc866f3e6b22fd7_::_lambda_96485290c47c68055bc866f3e6b22fd7__0 @ 0x101B05A1
 * Callers:
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AAEJPAUIImmersiveApplication@@_N1K@Z @ 0x101B2EFD (-_NotifyApplicationViaWindowService@CAppCrusher@@AAEJPAUIImmersiveApplication@@_N1K@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall lambda_96485290c47c68055bc866f3e6b22fd7_::_lambda_96485290c47c68055bc866f3e6b22fd7__0(
        int *this,
        int *a2,
        int *a3,
        int *a4,
        _BYTE *a5,
        _BYTE *a6,
        int *a7)
{
  int v8; // edx

  v8 = *a2;
  *this = *a2;
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
  this[1] = *a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 1);
  this[2] = *a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 2);
  *((_BYTE *)this + 12) = *a5;
  *((_BYTE *)this + 13) = *a6;
  this[4] = *a7;
  return this;
}
