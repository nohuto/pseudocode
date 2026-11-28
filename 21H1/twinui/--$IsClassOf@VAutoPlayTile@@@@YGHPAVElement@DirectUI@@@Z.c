/*
 * XREFs of ??$IsClassOf@VAutoPlayTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x101CA1CD
 * Callers:
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101CB890 (-OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __thiscall IsClassOf<AutoPlayTile>(void *this)
{
  struct DirectUI::IClassInfo *v1; // ebx

  v1 = AutoPlayTile::s_pClassInfo;
  return v1 == (struct DirectUI::IClassInfo *)(*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
}
