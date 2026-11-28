/*
 * XREFs of ?QueryInterface@CFileRemovedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x1030E800
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F160 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemov.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x10306602 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEven.c)
 */

int __stdcall CFileRemovedEventArgs::QueryInterface(CFileRemovedEventArgs *this, struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>>(
           (int)this,
           a2,
           a3);
}
