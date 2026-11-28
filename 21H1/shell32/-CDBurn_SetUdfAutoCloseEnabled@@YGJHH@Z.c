/*
 * XREFs of ?CDBurn_SetUdfAutoCloseEnabled@@YGJHH@Z @ 0x69A290EC
 * Callers:
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AAEJPAUHWND__@@@Z @ 0x69B4826B (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __fastcall CDBurn_SetUdfAutoCloseEnabled(int a1, int a2)
{
  LSTATUS result; // eax
  int pvData; // [esp+0h] [ebp-8h] BYREF

  pvData = (a2 != 0) | (a1 != 0 ? 2 : 0);
  result = SHSetValueW(
             HKEY_LOCAL_MACHINE,
             L"System\\CurrentControlSet\\Control\\FileSystem",
             L"UdfsCloseSessionOnEject",
             4u,
             &pvData,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
