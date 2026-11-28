/*
 * XREFs of ?get_TargetFile@CTargetFileRequest@@UAGJPAPAUIStorageFile@Storage@Windows@@@Z @ 0x1031D010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CTargetFileRequest::get_TargetFile(CTargetFileRequest *this, struct Windows::Storage::IStorageFile **a2)
{
  int v2; // esi

  v2 = 0;
  *a2 = 0;
  if ( *((_BYTE *)this + 16) )
    return -2147483634;
  if ( *((_DWORD *)this + 57) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 57);
    *a2 = (struct Windows::Storage::IStorageFile *)*((_DWORD *)this + 57);
  }
  return v2;
}
