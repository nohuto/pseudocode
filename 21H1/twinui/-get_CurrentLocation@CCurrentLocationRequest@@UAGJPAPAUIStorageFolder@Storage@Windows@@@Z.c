/*
 * XREFs of ?get_CurrentLocation@CCurrentLocationRequest@@UAGJPAPAUIStorageFolder@Storage@Windows@@@Z @ 0x10319DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CCurrentLocationRequest::get_CurrentLocation(
        CCurrentLocationRequest *this,
        struct Windows::Storage::IStorageFolder **a2)
{
  int v2; // esi

  v2 = 0;
  *a2 = 0;
  if ( *((_BYTE *)this + 16) )
    return -2147483634;
  if ( *((_DWORD *)this + 10) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 10);
    *a2 = (struct Windows::Storage::IStorageFolder *)*((_DWORD *)this + 10);
  }
  return v2;
}
