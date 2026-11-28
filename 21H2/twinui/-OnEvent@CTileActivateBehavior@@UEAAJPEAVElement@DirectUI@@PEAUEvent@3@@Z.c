/*
 * XREFs of ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18000A6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18000A76C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180292534 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18029B9DC (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x18029BAEC (-_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA-AW4TILE_ACTIVATION_TYPE@@I@Z.c)
 */

__int64 __fastcall CTileActivateBehavior::OnEvent(
        CTileActivateBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  char *v5; // rsi
  __int64 v6; // rcx
  __int64 v8; // r8
  char *v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // eax
  __int64 v12; // rcx
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 28) && *((_DWORD *)a3 + 5) <= 1u )
  {
    if ( (v5 = (char *)a3 + 8,
          pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::Click,
          (unsigned __int8)operator==((char *)a3 + 8, &pProvider))
      && (*((_BYTE *)this + 24) & 0x10) == 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::RightClick,
          (unsigned __int8)operator==(v5, &pProvider))
      && (*((_BYTE *)this + 24) & 4) != 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::MultipleClick,
          (unsigned __int8)operator==(v5, &pProvider))
      && (*((_BYTE *)this + 24) & 8) != 0 )
    {
      v8 = *((unsigned int *)a3 + 12);
      v9 = (char *)a3 + 40;
      v10 = *((unsigned int *)a3 + 9);
      *((_BYTE *)a3 + 16) = 1;
      if ( (_DWORD)v8 != 2 )
        v9 = 0LL;
      v11 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers(v6, v10, v8, v9);
      CTileActivateBehavior::_FireTileActivatedEvent(this, v11);
      if ( DirectUI::Element::GetAccRole(*(DirectUI::Element **)a3) == 34 )
      {
        v12 = *(_QWORD *)a3;
        pProvider = 0LL;
        if ( (int)DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v12, &pProvider) >= 0 )
          UiaRaiseAutomationEvent(pProvider, 20009);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pProvider);
      }
    }
  }
  return 0LL;
}
