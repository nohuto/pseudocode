/*
 * XREFs of ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AAE?AW4TRIBIT@@PBG@Z @ 0x69BD84F7
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z @ 0x69907093 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(const WCHAR *lpValue)
{
  int v1; // esi
  const unsigned __int16 *v3; // [esp+0h] [ebp-Ch]
  unsigned int *pvData; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DesktopOptimization",
         HKEY_LOCAL_MACHINE,
         lpValue,
         &pvData,
         v3,
         pvData) >= 0 )
  {
    if ( pvData == (unsigned int *)1 )
    {
      return 1;
    }
    else if ( !pvData )
    {
      return 2;
    }
  }
  return v1;
}
