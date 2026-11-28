/*
 * XREFs of ??$IsSubclassOf@VAppItemList@@@@YGHPAVElement@DirectUI@@@Z @ 0x1028301B
 * Callers:
 *     ??$element_cast@VAppItemList@@@@YGPAVAppItemList@@PAVElement@DirectUI@@@Z @ 0x102838D4 (--$element_cast@VAppItemList@@@@YGPAVAppItemList@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<AppItemList>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v1 + 40))(
           v1,
           AppItemList::s_pClassInfo);
}
