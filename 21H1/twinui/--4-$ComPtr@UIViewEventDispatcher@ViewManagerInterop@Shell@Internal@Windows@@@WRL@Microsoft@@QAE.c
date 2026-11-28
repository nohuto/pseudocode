/*
 * XREFs of ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100A588A
 * Callers:
 *     ?Initialize@ShellExperienceAppidRegistration@@QAEJPAU?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@PAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x100A579C (-Initialize@ShellExperienceAppidRegistration@@QAEJPAU-$ITypedEventHandler@PAUIViewWrapper@ViewMa.c)
 *     ?Initialize@DragViewEventSource@@UAGJPAUIDragViewEventHandler@@@Z @ 0x101110B0 (-Initialize@DragViewEventSource@@UAGJPAUIDragViewEventHandler@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
        int *this,
        int a2)
{
  int v3; // ecx
  int v5; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
    v3 = *this;
    *this = a2;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return this;
}
