/*
 * XREFs of ?GetOriginalShellItem@CFileUpdateRequest@@UAGJPAPAUIShellItem@@@Z @ 0x1031E830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CFileUpdateRequest::GetOriginalShellItem(CFileUpdateRequest *this, struct IShellItem **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 13);
  *a2 = (struct IShellItem *)*((_DWORD *)this + 13);
  return 0;
}
