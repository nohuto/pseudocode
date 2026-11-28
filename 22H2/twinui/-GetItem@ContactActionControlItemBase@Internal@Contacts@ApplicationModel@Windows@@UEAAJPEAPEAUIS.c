/*
 * XREFs of ?GetItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1801DAA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetItem(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        struct IShellItem **a2)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  *a2 = 0LL;
  v2 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 24);
  if ( *(_QWORD *)v2 )
    return Microsoft::WRL::AgileRef::InternalResolve(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  else
    return 2147549183LL;
}
