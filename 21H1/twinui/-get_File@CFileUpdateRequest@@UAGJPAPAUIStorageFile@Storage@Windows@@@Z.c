/*
 * XREFs of ?get_File@CFileUpdateRequest@@UAGJPAPAUIStorageFile@Storage@Windows@@@Z @ 0x1031F4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CFileUpdateRequest::get_File(CFileUpdateRequest *this, struct Windows::Storage::IStorageFile **a2)
{
  int v2; // edi

  v2 = 0;
  *a2 = 0;
  if ( *((_BYTE *)this + 20) )
    return -2147483634;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 10);
  *a2 = (struct Windows::Storage::IStorageFile *)*((_DWORD *)this + 10);
  return v2;
}
