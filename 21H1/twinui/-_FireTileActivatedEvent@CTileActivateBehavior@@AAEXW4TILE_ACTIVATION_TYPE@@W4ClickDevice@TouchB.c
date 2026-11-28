/*
 * XREFs of ?_FireTileActivatedEvent@CTileActivateBehavior@@AAEXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PBUtagPOINT@@@Z @ 0x102B843E
 * Callers:
 *     ?OnEvent@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B8280 (-OnEvent@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B8370 (-OnInput@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YGPAUIBaseTileElement@@PAVElement@DirectUI@@@Z @ 0x102B823F (--$element_interface_cast@UIBaseTileElement@@@@YGPAUIBaseTileElement@@PAVElement@DirectUI@@@Z.c)
 *     _McTemplateU0zz_EtwEventWriteTransfer@16 @ 0x102B8505 (_McTemplateU0zz_EtwEventWriteTransfer@16.c)
 */

int __thiscall CTileActivateBehavior::_FireTileActivatedEvent(void **this, int a2, int a3, int *a4)
{
  int v5; // eax
  const WCHAR *v6; // ecx
  void **v8; // [esp+Ch] [ebp-3Ch] BYREF
  _BYTE v9[4]; // [esp+10h] [ebp-38h] BYREF
  int v10; // [esp+14h] [ebp-34h]
  int v11; // [esp+24h] [ebp-24h]
  const WCHAR *v12; // [esp+28h] [ebp-20h]
  int v13; // [esp+2Ch] [ebp-1Ch] BYREF
  int v14[6]; // [esp+30h] [ebp-18h] BYREF

  v5 = element_interface_cast<IBaseTileElement>(this[3]);
  v8 = &TileActivatedEvent::`vftable';
  v10 = 0;
  v13 = 0;
  v14[0] = 0;
  (*(void (__thiscall **)(_DWORD, int, void ***))(*(_DWORD *)v5 + 20))(*(_DWORD *)(*(_DWORD *)v5 + 20), v5, &v8);
  if ( a4 )
  {
    v14[4] = *a4;
    v14[5] = a4[1];
  }
  v6 = v12;
  v14[2] = a2;
  v14[3] = a3;
  if ( !v12 )
  {
    v6 = &pszDefault;
    v12 = &pszDefault;
  }
  v10 = TileActivatedEvent::TileActivated;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zz_EtwEventWriteTransfer(v11, v6);
  DirectUI::Element::FireEvent((DirectUI::Element *)this[3], (struct DirectUI::Event *)v9, 1, 0);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
}
