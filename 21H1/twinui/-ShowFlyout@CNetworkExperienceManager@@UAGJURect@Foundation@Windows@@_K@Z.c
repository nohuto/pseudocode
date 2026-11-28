/*
 * XREFs of ?ShowFlyout@CNetworkExperienceManager@@UAGJURect@Foundation@Windows@@_K@Z @ 0x10135AE0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z @ 0x1013C4CB (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z.c)
 */

int __stdcall CNetworkExperienceManager::ShowFlyout(int a1, int a2, int a3, int a4, int a5, HWND a6, int a7)
{
  CBaseTrayFlyoutExperienceManager *v7; // ecx
  _DWORD v9[5]; // [esp+8h] [ebp-18h] BYREF

  v7 = *(CBaseTrayFlyoutExperienceManager **)(a1 + 24);
  v9[0] = a2;
  v9[1] = a3;
  v9[2] = a4;
  v9[3] = a5;
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(v7, (const struct Windows::Foundation::Rect *)v9, a6);
}
