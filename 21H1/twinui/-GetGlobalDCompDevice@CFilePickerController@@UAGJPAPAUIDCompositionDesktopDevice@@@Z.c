/*
 * XREFs of ?GetGlobalDCompDevice@CFilePickerController@@UAGJPAPAUIDCompositionDesktopDevice@@@Z @ 0x10330F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CFilePickerController::GetGlobalDCompDevice(
        CFilePickerController *this,
        struct IDCompositionDesktopDevice **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 155);
  *a2 = (struct IDCompositionDesktopDevice *)*((_DWORD *)this + 155);
  return 0;
}
