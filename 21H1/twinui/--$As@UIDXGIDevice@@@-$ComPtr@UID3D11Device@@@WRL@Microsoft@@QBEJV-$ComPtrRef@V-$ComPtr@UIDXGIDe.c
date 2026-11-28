/*
 * XREFs of ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x100E8AA8
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 *     ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E896D (-_ValidateDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_54ec77fa_1377_44e6_8c32_88fd5f44c84c,
           a2);
}
