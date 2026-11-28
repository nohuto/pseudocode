/*
 * XREFs of ?get_ActivationInfo@CActionArgsImpl@Actions@ApplicationModel@Windows@@UAGJPAPAUIActionActivationInfo@234@@Z @ 0x101C7150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivationInfo(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo **a2)
{
  int result; // eax

  result = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 10) )
    return Microsoft::WRL::AgileRef::InternalResolve(
             (Windows::ApplicationModel::Actions::CActionArgsImpl *)((char *)this + 40),
             &_GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd,
             (void **)a2);
  return result;
}
