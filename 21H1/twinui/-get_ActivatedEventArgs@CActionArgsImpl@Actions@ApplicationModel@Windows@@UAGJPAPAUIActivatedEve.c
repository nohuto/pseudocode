/*
 * XREFs of ?get_ActivatedEventArgs@CActionArgsImpl@Actions@ApplicationModel@Windows@@UAGJPAPAUIActivatedEventArgs@Activation@34@@Z @ 0x101C7120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivatedEventArgs(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs **a2)
{
  int result; // eax

  result = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 9) )
    return Microsoft::WRL::AgileRef::InternalResolve(
             (Windows::ApplicationModel::Actions::CActionArgsImpl *)((char *)this + 36),
             &_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             (void **)a2);
  return result;
}
