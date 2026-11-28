/*
 * XREFs of ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z @ 0x10242B10
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z @ 0x1013C4CB (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z.c)
 */

void *__stdcall CTrayBatteryFlyoutExperienceManager::ShowFlyout(int a1, int a2, int a3, int a4, int a5)
{
  CBaseTrayFlyoutExperienceManager *v5; // ecx
  _DWORD v7[5]; // [esp+8h] [ebp-18h] BYREF

  v5 = *(CBaseTrayFlyoutExperienceManager **)(a1 + 24);
  v7[0] = a2;
  v7[1] = a3;
  v7[2] = a4;
  v7[3] = a5;
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(v5, (const struct Windows::Foundation::Rect *)v7, 0);
}
