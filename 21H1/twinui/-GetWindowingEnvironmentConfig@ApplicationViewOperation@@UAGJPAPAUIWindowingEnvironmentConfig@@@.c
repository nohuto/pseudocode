/*
 * XREFs of ?GetWindowingEnvironmentConfig@ApplicationViewOperation@@UAGJPAPAUIWindowingEnvironmentConfig@@@Z @ 0x101B1D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall ApplicationViewOperation::GetWindowingEnvironmentConfig(
        ApplicationViewOperation *this,
        struct IWindowingEnvironmentConfig **a2)
{
  *a2 = 0;
  if ( !*((_DWORD *)this + 36) )
    return -2147023728;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 36);
  *a2 = (struct IWindowingEnvironmentConfig *)*((_DWORD *)this + 36);
  return 0;
}
