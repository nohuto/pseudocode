/*
 * XREFs of ?AddRef@CImmersiveWindowFactory@@UEAAKXZ @ 0x1801BDB60
 * Callers:
 *     ?AddRef@CImmersiveWindowFactory@@WFA@EAAKXZ @ 0x1801BEE70 (-AddRef@CImmersiveWindowFactory@@WFA@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@W7EAAKXZ @ 0x1801BEFE0 (-AddRef@CImmersiveWindowFactory@@W7EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WEI@EAAKXZ @ 0x1801BEFF0 (-AddRef@CImmersiveWindowFactory@@WEI@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WKI@EAAKXZ @ 0x1801BF040 (-AddRef@CImmersiveWindowFactory@@WKI@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WDA@EAAKXZ @ 0x1801BF0A0 (-AddRef@CImmersiveWindowFactory@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CImmersiveWindowFactory::AddRef(CImmersiveWindowFactory *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(this);
}
