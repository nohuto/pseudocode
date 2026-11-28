/*
 * XREFs of ?RaiseUiaPropertyChangedEvents@@YGXPAVElement@DirectUI@@PBUUiaChangedProperty@@I@Z @ 0x102AFD57
 * Callers:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z @ 0x102B0140 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAPAUIRawElementProviderSimple@@@Z @ 0x102AF046 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAP.c)
 */

void __userpurge RaiseUiaPropertyChangedEvents(
        PROPERTYID *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct UiaChangedProperty *a4,
        unsigned int a5)
{
  PROPERTYID *v6; // edi
  int v7; // esi
  IRawElementProviderSimple *v8; // eax
  VARIANT v9; // [esp-20h] [ebp-38h]
  VARIANT v10; // [esp-10h] [ebp-28h]
  PROPERTYID *v11; // [esp+Ch] [ebp-Ch]
  int v12; // [esp+10h] [ebp-8h]
  IRawElementProviderSimple *pProvider; // [esp+14h] [ebp-4h] BYREF

  v6 = a1;
  v11 = a1;
  if ( DirectUI::EventManager::FWantAnyEvent(a2)
    && DirectUI::Element::GetAccessible(a2)
    && DirectUI::Element::GetVisible(a2) )
  {
    v7 = 0;
    pProvider = 0;
    v12 = 0;
    do
    {
      if ( v7 < 0 )
        break;
      if ( DirectUI::EventManager::WantPropertyEvent(*v6) )
      {
        v8 = pProvider;
        if ( !pProvider )
        {
          v7 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((int)a2, (int)&pProvider);
          v8 = pProvider;
        }
        if ( v7 >= 0 )
        {
          v10 = *(VARIANT *)(v6 + 6);
          v9 = *(VARIANT *)(v6 + 2);
          v6 = v11;
          v7 = UiaRaiseAutomationPropertyChangedEvent(v8, *v11, v9, v10);
        }
      }
      v6 += 10;
      v11 = v6;
      ++v12;
    }
    while ( !v12 );
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pProvider);
  }
}
