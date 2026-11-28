/*
 * XREFs of ??$IsSubclassOf@VQuickLinkTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x10376EEC
 * Callers:
 *     ?GetAdjacent@FlowUIBase@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x10377F40 (-GetAdjacent@FlowUIBase@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<QuickLinkTile>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v1 + 40))(
           v1,
           QuickLinkTile::s_pClassInfo);
}
