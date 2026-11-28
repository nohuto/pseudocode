/*
 * XREFs of ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AAE?AW4TRIBIT@@PAUHKEY__@@PBG1_N@Z @ 0x699070E1
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z @ 0x69907093 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(int a1, int a2, HKEY lpValue, int a4)
{
  int v4; // ebx
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  unsigned int *pvData; // [esp+4h] [ebp-8h] BYREF

  v4 = 0;
  if ( SHRegGetDWORD(lpValue, &pvData, v6, pvData) >= 0 && (unsigned int)pvData <= 1 )
    return (pvData != (unsigned int *)1) + 1;
  return v4;
}
