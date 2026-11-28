/*
 * XREFs of ??$IsClassOf@VFindMoreAppsLink@@@@YGHPAVElement@DirectUI@@@Z @ 0x1037CC02
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __thiscall IsClassOf<FindMoreAppsLink>(void *this)
{
  struct DirectUI::IClassInfo *v1; // ebx

  v1 = FindMoreAppsLink::s_pClassInfo;
  return v1 == (struct DirectUI::IClassInfo *)(*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
}
