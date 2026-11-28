/*
 * XREFs of ??$As@UIDeviceTileBuilder@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDeviceTileBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x10402065
 * Callers:
 *     ?_CreateSecondScreenTile@DevicesUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10403205 (-_CreateSecondScreenTile@DevicesUI@@AAEJPAPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IDeviceTileBuilder>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
           a2);
}
