/*
 * XREFs of ?get_Uri@CProtocolActivatedEventArgs@@UAGJPAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x103D95B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CProtocolActivatedEventArgs::get_Uri(
        CProtocolActivatedEventArgs *this,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  return Microsoft::WRL::AgileRef::InternalResolve(
           (CProtocolActivatedEventArgs *)((char *)this + 216),
           &_GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
           (void **)a2);
}
