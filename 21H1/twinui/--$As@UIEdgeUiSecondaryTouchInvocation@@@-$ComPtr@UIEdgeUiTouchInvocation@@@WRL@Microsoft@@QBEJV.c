/*
 * XREFs of ??$As@UIEdgeUiSecondaryTouchInvocation@@@?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiSecondaryTouchInvocation@@@WRL@Microsoft@@@Details@12@@Z @ 0x10235AD6
 * Callers:
 *     ?_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z @ 0x10236DE5 (-_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::As<IEdgeUiSecondaryTouchInvocation>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132,
           a2);
}
