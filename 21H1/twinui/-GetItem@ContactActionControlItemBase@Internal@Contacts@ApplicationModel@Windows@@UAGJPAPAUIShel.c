/*
 * XREFs of ?GetItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUIShellItem@@@Z @ 0x10221800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetItem(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        struct IShellItem **a2)
{
  *a2 = 0;
  if ( *((_DWORD *)this + 3) )
    return Microsoft::WRL::AgileRef::InternalResolve(
             (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 12),
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)a2);
  else
    return -2147418113;
}
