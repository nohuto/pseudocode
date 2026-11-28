/*
 * XREFs of ?SetTitlebarConfiguration@ApplicationViewOperation@@UAGJPAUIApplicationViewTitlebarConfiguration@@@Z @ 0x101B2730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall ApplicationViewOperation::SetTitlebarConfiguration(
        ApplicationViewOperation *this,
        struct IApplicationViewTitlebarConfiguration *a2)
{
  struct IApplicationViewTitlebarConfiguration *v3; // [esp+8h] [ebp-4h] BYREF

  if ( *((struct IApplicationViewTitlebarConfiguration **)this + 37) != a2 )
  {
    v3 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v3);
    v3 = (struct IApplicationViewTitlebarConfiguration *)*((_DWORD *)this + 37);
    *((_DWORD *)this + 37) = a2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v3);
  }
  return 0;
}
