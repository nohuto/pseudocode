/*
 * XREFs of ?Destroy@?$ClassInfo@VFindMoreAppsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VFindMoreAppsLink@@@3@@DirectUI@@UAEXXZ @ 0x10377E10
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@DirectUI@@@DirectUI@@YGXPAV?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@0@@Z @ 0x101CA179 (--$HDelete@V-$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V-$StandardCreator@VAppCrashUI@@@3@@.c)
 */

BOOL __thiscall DirectUI::ClassInfo<FindMoreAppsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<FindMoreAppsLink>>::Destroy(
        void *this)
{
  BOOL result; // eax

  result = DirectUI::HDelete<DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI>>>(this);
  FindMoreAppsLink::s_pClassInfo = 0;
  return result;
}
