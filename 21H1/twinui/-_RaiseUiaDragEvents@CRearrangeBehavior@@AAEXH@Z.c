/*
 * XREFs of ?_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z @ 0x102B0140
 * Callers:
 *     ?CancelRearrange@CRearrangeBehavior@@MAEXXZ @ 0x102AF550 (-CancelRearrange@CRearrangeBehavior@@MAEXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102AF620 (-CompleteRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102AFF00 (-StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAPAUIRawElementProviderSimple@@@Z @ 0x102AF046 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAP.c)
 *     ?RaiseUiaPropertyChangedEvents@@YGXPAVElement@DirectUI@@PBUUiaChangedProperty@@I@Z @ 0x102AFD57 (-RaiseUiaPropertyChangedEvents@@YGXPAVElement@DirectUI@@PBUUiaChangedProperty@@I@Z.c)
 */

void __thiscall CRearrangeBehavior::_RaiseUiaDragEvents(CRearrangeBehavior *this, EVENTID id)
{
  bool v3; // zf
  int v4; // ecx
  __int16 v5; // ax
  struct DirectUI::Element *v6; // ecx
  int v7; // ecx
  struct DirectUI::Element *v8; // [esp-4h] [ebp-40h]
  const struct UiaChangedProperty *v9; // [esp+0h] [ebp-3Ch]
  unsigned int v10; // [esp+4h] [ebp-38h]
  PROPERTYID v11[11]; // [esp+8h] [ebp-34h] BYREF
  IRawElementProviderSimple *pProvider[2]; // [esp+34h] [ebp-8h] BYREF

  if ( *((_BYTE *)this + 98) )
  {
    v3 = *((_BYTE *)this + 33) == 0;
    memset(v11, 0, 0x28u);
    v11[0] = 30138;
    LOWORD(v11[2]) = 11;
    LOWORD(v11[6]) = 11;
    if ( v3 )
    {
      v4 = -1;
      v5 = 0;
    }
    else
    {
      v4 = 0;
      v5 = -1;
    }
    LOWORD(v11[4]) = v4;
    v8 = (struct DirectUI::Element *)v4;
    v6 = (struct DirectUI::Element *)*((_DWORD *)this + 7);
    LOWORD(v11[8]) = v5;
    RaiseUiaPropertyChangedEvents(v11, v6, v8, v9, v10);
    v7 = *((_DWORD *)this + 7);
    pProvider[0] = 0;
    if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v7, (int)pProvider) >= 0 )
      UiaRaiseAutomationEvent(pProvider[0], id);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)pProvider);
  }
}
