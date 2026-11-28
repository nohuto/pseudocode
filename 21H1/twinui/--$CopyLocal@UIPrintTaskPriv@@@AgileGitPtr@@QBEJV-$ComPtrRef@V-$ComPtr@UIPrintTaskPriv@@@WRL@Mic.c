/*
 * XREFs of ??$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1036D6AE
 * Callers:
 *     ??1CDevicesFlow@@UAE@XZ @ 0x1036E31C (--1CDevicesFlow@@UAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall AgileGitPtr::CopyLocal<IPrintTaskPriv>(Microsoft::WRL::AgileRef *this, void **a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)a2);
  if ( *(_DWORD *)this )
    return Microsoft::WRL::AgileRef::InternalResolve(this, &_GUID_27048c11_da95_4883_be94_382d87315c9e, a2);
  *a2 = 0;
  return -2147024809;
}
