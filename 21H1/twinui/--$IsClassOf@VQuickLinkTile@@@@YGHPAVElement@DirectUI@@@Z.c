/*
 * XREFs of ??$IsClassOf@VQuickLinkTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x1037CC2E
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __thiscall IsClassOf<QuickLinkTile>(void *this)
{
  struct DirectUI::IClassInfo *v1; // ebx

  v1 = QuickLinkTile::s_pClassInfo;
  return v1 == (struct DirectUI::IClassInfo *)(*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
}
