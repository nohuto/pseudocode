/*
 * XREFs of ?EnumObjects@CCDBurnFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B5E510
 * Callers:
 *     ?EnumObjects@CCDBurnFolder@@W7AGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x699AE0D0 (-EnumObjects@CCDBurnFolder@@W7AGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?CDBurn_EnsureUserIntentForDisc@@YGJPAUHWND__@@HH@Z @ 0x69A28710 (-CDBurn_EnsureUserIntentForDisc@@YGJPAUHWND__@@HH@Z.c)
 *     ?EnumObjects@CMergedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B63220 (-EnumObjects@CMergedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 */

int __stdcall CCDBurnFolder::EnumObjects(CCDBurnFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  int result; // eax
  int v5; // [esp+0h] [ebp-8h]
  int v6; // [esp+4h] [ebp-4h]

  *a4 = 0;
  result = CDBurn_EnsureUserIntentForDisc(*((_DWORD *)this + 30), (int)a2, (HWND)1, v5, v6);
  if ( result >= 0 )
    return CMergedFolder::EnumObjects(this, a2, a3, a4);
  return result;
}
