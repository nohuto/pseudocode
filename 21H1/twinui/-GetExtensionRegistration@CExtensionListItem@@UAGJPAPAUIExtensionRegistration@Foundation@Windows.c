/*
 * XREFs of ?GetExtensionRegistration@CExtensionListItem@@UAGJPAPAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x103DB810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CExtensionListItem::GetExtensionRegistration(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration **a2)
{
  int v2; // esi

  v2 = 0;
  *a2 = 0;
  if ( !*((_DWORD *)this + 5) )
    return -2147418113;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 5);
  *a2 = (struct Windows::Foundation::IExtensionRegistration *)*((_DWORD *)this + 5);
  return v2;
}
