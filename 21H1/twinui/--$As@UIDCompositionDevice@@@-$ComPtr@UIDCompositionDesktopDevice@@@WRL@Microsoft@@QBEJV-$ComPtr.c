/*
 * XREFs of ??$As@UIDCompositionDevice@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D8C00
 * Callers:
 *     ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E896D (-_ValidateDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UAGJPBGPBUtagRECT@@@Z @ 0x10314FA0 (-Initialize@ComponentUIHostedActivationManager@@UAGJPBGPBUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::As<IDCompositionDevice>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
           a2);
}
