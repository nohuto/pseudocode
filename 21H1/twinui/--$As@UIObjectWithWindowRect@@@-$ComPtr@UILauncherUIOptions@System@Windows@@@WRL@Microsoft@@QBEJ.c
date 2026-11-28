/*
 * XREFs of ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x10282BFE
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ @ 0x10287FD0 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_0a080f88_554f_43ce_b7f2_5af73249dd72,
           a2);
}
