/*
 * XREFs of ?get_Data@CProximityShareOperation@@UAGJPAPAUIDataPackageView@DataTransfer@ApplicationModel@Windows@@@Z @ 0x104078A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CProximityShareOperation::get_Data(
        CProximityShareOperation *this,
        struct Windows::ApplicationModel::DataTransfer::IDataPackageView **a2)
{
  Microsoft::WRL::AgileRef *v2; // ecx

  v2 = (Microsoft::WRL::AgileRef *)(*((_DWORD *)this + 4) + 8);
  if ( *(_DWORD *)v2 )
    return Microsoft::WRL::AgileRef::InternalResolve(v2, &_GUID_7b840471_5900_4d85_a90b_10cb85fe3552, (void **)a2);
  *a2 = 0;
  return -2147024809;
}
