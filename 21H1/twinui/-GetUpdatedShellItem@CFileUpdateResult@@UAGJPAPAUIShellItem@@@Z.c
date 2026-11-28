/*
 * XREFs of ?GetUpdatedShellItem@CFileUpdateResult@@UAGJPAPAUIShellItem@@@Z @ 0x100ABAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CFileUpdateResult::GetUpdatedShellItem(CFileUpdateResult *this, struct IShellItem **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 4);
  *a2 = (struct IShellItem *)*((_DWORD *)this + 4);
  return 0;
}
