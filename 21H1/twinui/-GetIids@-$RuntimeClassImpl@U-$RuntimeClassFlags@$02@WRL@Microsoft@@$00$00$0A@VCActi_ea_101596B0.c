/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@@Details@WRL@Microsoft@@W7AGJPAKPAPAU_GUID@@@Z @ 0x101596B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs>::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CContactMessageActivatedEventArgs::GetIids((CContactMessageActivatedEventArgs *)(a1 - 8), a2, a3);
}
