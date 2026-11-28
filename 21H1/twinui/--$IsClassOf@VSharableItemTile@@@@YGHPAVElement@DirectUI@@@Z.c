/*
 * XREFs of ??$IsClassOf@VSharableItemTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x103806F9
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103807D0 (-OnListenedEvent@CSharableItemSelectorFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __thiscall IsClassOf<SharableItemTile>(void *this)
{
  struct DirectUI::IClassInfo *v1; // ebx

  v1 = SharableItemTile::s_pClassInfo;
  return v1 == (struct DirectUI::IClassInfo *)(*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
}
