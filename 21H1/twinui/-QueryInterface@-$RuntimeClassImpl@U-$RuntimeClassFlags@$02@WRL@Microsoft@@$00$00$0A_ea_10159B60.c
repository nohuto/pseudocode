/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10159B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs>::QueryInterface(
        int a1,
        const struct _GUID *a2,
        void **a3)
{
  return CContactMessageActivatedEventArgs::QueryInterface((CContactMessageActivatedEventArgs *)(a1 - 16), a2, a3);
}
