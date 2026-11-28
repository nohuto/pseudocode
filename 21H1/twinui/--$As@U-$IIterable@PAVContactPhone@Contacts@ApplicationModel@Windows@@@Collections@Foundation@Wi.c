/*
 * XREFs of ??$As@U?$IIterable@PAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10223019
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_389c284e8f11dff5d113efc47435b747___ @ 0x10223E98 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_389c284e8f11dff5d113.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_5d3396f1dfa79ba1feab534df0718c1c___ @ 0x10223EE6 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_5d3396f1dfa79ba1feab.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_92586f8f080d5c7c7876aa0e7b3b066c___ @ 0x10223F34 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_92586f8f080d5c7c7876.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactPhone *>>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_4abd089c_49a1_5ba9_80df_53b72dd691ce,
           a2);
}
