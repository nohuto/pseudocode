/*
 * XREFs of ?GetUpdatedShellItem@CUpdateFilesResult@@UAGJPAPAUIShellItem@@@Z @ 0x1032C100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CUpdateFilesResult::GetUpdatedShellItem(CUpdateFilesResult *this, struct IShellItem **a2)
{
  int v2; // esi

  v2 = 0;
  *a2 = 0;
  if ( !*((_DWORD *)this + 4) )
    return -2147467259;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 4);
  *a2 = (struct IShellItem *)*((_DWORD *)this + 4);
  return v2;
}
