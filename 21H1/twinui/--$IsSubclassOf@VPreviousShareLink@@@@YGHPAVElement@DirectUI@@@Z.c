/*
 * XREFs of ??$IsSubclassOf@VPreviousShareLink@@@@YGHPAVElement@DirectUI@@@Z @ 0x10376E7A
 * Callers:
 *     ??$element_cast@VPreviousShareLink@@@@YGPAVPreviousShareLink@@PAVElement@DirectUI@@@Z @ 0x103771C8 (--$element_cast@VPreviousShareLink@@@@YGPAVPreviousShareLink@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<PreviousShareLink>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v1 + 40))(
           v1,
           PreviousShareLink::s_pClassInfo);
}
