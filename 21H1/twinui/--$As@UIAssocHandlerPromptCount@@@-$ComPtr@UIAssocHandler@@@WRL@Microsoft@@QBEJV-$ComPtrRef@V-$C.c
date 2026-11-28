/*
 * XREFs of ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A0D9A
 * Callers:
 *     ?AreNewHandlersFound@@YG_NW4AssocType@@PBGW4ASSOC_FILTER@@PAPAUIAssocHandler@@PAPAUIEnumAssocHandlers@@@Z @ 0x101A1772 (-AreNewHandlersFound@@YG_NW4AssocType@@PBGW4ASSOC_FILTER@@PAPAUIAssocHandler@@PAPAUIEnumAssocHan.c)
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CGJPBGPAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PAPAG@Z @ 0x101A23D1 (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CGJPBGPAUHWND__@@0W4IMMERSIVE_OPENWITH_FL.c)
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z @ 0x102843DD (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_2ad6d87e_5a40_400c_a06f_e25378b17013,
           a2);
}
