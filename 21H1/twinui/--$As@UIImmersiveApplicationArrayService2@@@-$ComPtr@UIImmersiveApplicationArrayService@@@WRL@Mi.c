/*
 * XREFs of ??$As@UIImmersiveApplicationArrayService2@@@?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009CF1F
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCrusherCloseResult@@PA_N@Z @ 0x1009C2C0 (-_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::As<IImmersiveApplicationArrayService2>(
        _DWORD *this,
        int a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70,
           a2);
}
