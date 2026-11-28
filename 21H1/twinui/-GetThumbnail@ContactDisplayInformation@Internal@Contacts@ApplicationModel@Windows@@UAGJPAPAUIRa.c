/*
 * XREFs of ?GetThumbnail@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUIRandomAccessStreamReference@Streams@Storage@5@@Z @ 0x1021C490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetThumbnail(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 8);
  *a2 = (struct Windows::Storage::Streams::IRandomAccessStreamReference *)*((_DWORD *)this + 8);
  return 0;
}
