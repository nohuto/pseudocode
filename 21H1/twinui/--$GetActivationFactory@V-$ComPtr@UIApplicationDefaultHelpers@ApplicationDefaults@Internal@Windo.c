/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x10282FF5
 * Callers:
 *     _lambda_e648659e71c3e76754eb791a7c7473b1_::operator() @ 0x1013F090 (_lambda_e648659e71c3e76754eb791a7c7473b1_--operator().c)
 *     _lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator() @ 0x10151925 (_lambda_09eed2b7fde4b9919c5f8fb57e32fde3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
        void *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return RoGetActivationFactory(this, &_GUID_d06fef61_dfd7_4188_ad8a_b5b7900fae8f, a2);
}
