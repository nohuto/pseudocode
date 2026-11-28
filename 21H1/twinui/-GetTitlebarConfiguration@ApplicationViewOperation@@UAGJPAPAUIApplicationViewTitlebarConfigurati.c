/*
 * XREFs of ?GetTitlebarConfiguration@ApplicationViewOperation@@UAGJPAPAUIApplicationViewTitlebarConfiguration@@@Z @ 0x101B1B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall ApplicationViewOperation::GetTitlebarConfiguration(
        ApplicationViewOperation *this,
        struct IApplicationViewTitlebarConfiguration **a2)
{
  *a2 = 0;
  if ( !*((_DWORD *)this + 37) )
    return -2147023728;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 37);
  *a2 = (struct IApplicationViewTitlebarConfiguration *)*((_DWORD *)this + 37);
  return 0;
}
