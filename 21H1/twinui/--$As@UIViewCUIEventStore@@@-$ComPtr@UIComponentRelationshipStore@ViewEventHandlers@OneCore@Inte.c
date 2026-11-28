/*
 * XREFs of ??$As@UIViewCUIEventStore@@@?$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewCUIEventStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE5C2
 * Callers:
 *     ?GetComponentEventHandles@ComponentUIPlugin@@UAGJIKPAPAX@Z @ 0x101EF450 (-GetComponentEventHandles@ComponentUIPlugin@@UAGJIKPAPAX@Z.c)
 *     ?GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UAGJPAPAX@Z @ 0x101EF4C0 (-GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UAGJPAPAX@Z.c)
 *     ?GetViewEventHandle@ComponentUIPlugin@@UAGJIW4_CUI_VIEW_EVENT_TYPE@@PAPAX@Z @ 0x101EF710 (-GetViewEventHandle@ComponentUIPlugin@@UAGJIW4_CUI_VIEW_EVENT_TYPE@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>::As<IViewCUIEventStore>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_18e60597_2f88_4b40_8b98_82e0f3a84a92,
           a2);
}
