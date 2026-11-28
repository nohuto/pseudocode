/*
 * XREFs of ??$As@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DEA54
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_0ee0a5633030466578d81c96c8a58201___ @ 0x1801DF894 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_0ee0a5633030466578d8.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_8ee7bee039b2de32755bef43769bb72a___ @ 0x1801DF904 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_8ee7bee039b2de32755b.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactEmail *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactEmail *>>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_37d0d55f_e136_5b07_8a3a_8110bde33917,
           a2);
}
