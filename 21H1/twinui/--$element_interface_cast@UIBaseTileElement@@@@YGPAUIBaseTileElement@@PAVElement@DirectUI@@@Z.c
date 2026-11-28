/*
 * XREFs of ??$element_interface_cast@UIBaseTileElement@@@@YGPAUIBaseTileElement@@PAVElement@DirectUI@@@Z @ 0x102B823F
 * Callers:
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AAEXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PBUtagPOINT@@@Z @ 0x102B843E (-_FireTileActivatedEvent@CTileActivateBehavior@@AAEXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchB.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall element_interface_cast<IBaseTileElement>(void *this)
{
  int v1; // edi
  int v3; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  v3 = 0;
  if ( this
    && (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)this + 100))(
         *(_DWORD *)(*(_DWORD *)this + 100),
         this,
         &_GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
