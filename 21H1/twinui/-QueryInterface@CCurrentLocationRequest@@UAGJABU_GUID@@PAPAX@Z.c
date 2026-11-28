/*
 * XREFs of ?QueryInterface@CCurrentLocationRequest@@UAGJABU_GUID@@PAPAX@Z @ 0x10318DE0
 * Callers:
 *     ?QueryInterface@CCurrentLocationRequest@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F8A0 (-QueryInterface@CCurrentLocationRequest@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCurrentLocationRequest@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015F8B0 (-QueryInterface@CCurrentLocationRequest@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@123@ABU_GUID@@PAPAX@Z @ 0x103159BE (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocation.c)
 */

int __stdcall CCurrentLocationRequest::QueryInterface(CCurrentLocationRequest *this, struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>>(
           (int)this,
           a2,
           a3);
}
