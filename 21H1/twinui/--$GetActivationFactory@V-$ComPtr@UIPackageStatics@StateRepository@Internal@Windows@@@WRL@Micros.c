/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101AF957
 * Callers:
 *     ?AttemptStoreDownloadedPackageRepair@@YGJPBG@Z @ 0x1012C2A0 (-AttemptStoreDownloadedPackageRepair@@YGJPBG@Z.c)
 *     ?GetPackagePath@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x101E3175 (-GetPackagePath@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
        void *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return RoGetActivationFactory(this, &_GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, a2);
}
