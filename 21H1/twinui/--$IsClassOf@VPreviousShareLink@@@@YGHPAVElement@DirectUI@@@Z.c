/*
 * XREFs of ??$IsClassOf@VPreviousShareLink@@@@YGHPAVElement@DirectUI@@@Z @ 0x10376E22
 * Callers:
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __thiscall IsClassOf<PreviousShareLink>(void *this)
{
  struct DirectUI::IClassInfo *v1; // ebx

  v1 = PreviousShareLink::s_pClassInfo;
  return v1 == (struct DirectUI::IClassInfo *)(*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
}
