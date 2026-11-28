/*
 * XREFs of ?GetGlobalDXGIDevice@CFilePickerController@@UAGJPAPAUIDXGIDevice1@@@Z @ 0x10330F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CFilePickerController::GetGlobalDXGIDevice(CFilePickerController *this, struct IDXGIDevice1 **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 156);
  *a2 = (struct IDXGIDevice1 *)*((_DWORD *)this + 156);
  return 0;
}
