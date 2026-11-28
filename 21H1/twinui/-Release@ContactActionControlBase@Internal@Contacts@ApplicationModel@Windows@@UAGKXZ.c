/*
 * XREFs of ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UAGKXZ @ 0x10226A60
 * Callers:
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ @ 0x1015A0C0 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W3AGKXZ.c)
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ @ 0x1015A0D0 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBE@AGKXZ.c)
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@AGKXZ @ 0x1015A0E0 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Release(this);
}
