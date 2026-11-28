/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10162B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return CImmersiveWindowFactory::QueryInterface((CImmersiveWindowFactory *)(a1 - 4), a2, a3);
}
