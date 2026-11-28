/*
 * XREFs of ?OnEvent@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B8280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAPAUIRawElementProviderSimple@@@Z @ 0x102AF046 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAP.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AAEXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PBUtagPOINT@@@Z @ 0x102B843E (-_FireTileActivatedEvent@CTileActivateBehavior@@AAEXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchB.c)
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AAE?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x102B84E7 (-_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AAE-AW4TILE_ACTIVATION_TYPE@@I@Z.c)
 */

int __stdcall CTileActivateBehavior::OnEvent(
        CTileActivateBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v3; // edx
  int v4; // eax
  int v5; // ecx
  int v7; // [esp-10h] [ebp-18h]
  char *v8; // [esp-Ch] [ebp-14h]
  IRawElementProviderSimple *pProvider; // [esp+4h] [ebp-4h] BYREF

  if ( *((_BYTE *)this + 20) && *((_DWORD *)a3 + 3) <= 1u )
  {
    if ( (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::Click, operator==(
                                                                                   (_DWORD *)a3 + 1,
                                                                                   &pProvider))
      && (*((_BYTE *)this + 16) & 0x10) == 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::RightClick,
          operator==((_DWORD *)a3 + 1, &pProvider))
      && (*((_BYTE *)this + 16) & 4) != 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::MultipleClick,
          operator==((_DWORD *)a3 + 1, &pProvider))
      && (*((_BYTE *)this + 16) & 8) != 0 )
    {
      v3 = *((_DWORD *)a3 + 9) - 2;
      *((_BYTE *)a3 + 8) = 1;
      v8 = v3 == 0 ? (char *)((unsigned int)a3 + 28) : 0;
      v7 = *((_DWORD *)a3 + 9);
      v4 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers(*((_DWORD *)a3 + 6));
      CTileActivateBehavior::_FireTileActivatedEvent(this, v4, v7, v8);
      if ( DirectUI::Element::GetAccRole(*(DirectUI::Element **)a3) == 34 )
      {
        v5 = *(_DWORD *)a3;
        pProvider = 0;
        if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v5, (int)&pProvider) >= 0 )
          UiaRaiseAutomationEvent(pProvider, 20009);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pProvider);
      }
    }
  }
  return 0;
}
