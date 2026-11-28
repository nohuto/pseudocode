/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return CCurrentLocationRequestedEventArgs::QueryInterface((CCurrentLocationRequestedEventArgs *)(a1 - 4), a2, a3);
}
