/*
 * XREFs of ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x10282BCE
 * Callers:
 *     ?IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AAE_NABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x10285F88 (-IsAssocHandlerAppXPackaged@CImmersiveOpenWithUI@@AAE_NABV-$ComPtr@UIAssocHandler@@@WRL@Microsof.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x102892DA (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
           a2);
}
