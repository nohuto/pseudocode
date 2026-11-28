/*
 * XREFs of ??$IsSubclassOf@VCSimpleAppList@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B0E82
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1936 (-_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<CSimpleAppList>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v1 + 40))(
           v1,
           CSimpleAppList::Class);
}
