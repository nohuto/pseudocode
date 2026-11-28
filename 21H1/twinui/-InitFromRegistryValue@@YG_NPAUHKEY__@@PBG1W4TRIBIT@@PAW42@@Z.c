/*
 * XREFs of ?InitFromRegistryValue@@YG_NPAUHKEY__@@PBG1W4TRIBIT@@PAW42@@Z @ 0x101242E1
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AAEJXZ @ 0x10123020 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

bool __stdcall InitFromRegistryValue(int a1, int a2, int a3)
{
  int v3; // eax
  int pvData; // [esp+0h] [ebp-8h] BYREF
  DWORD pcbData; // [esp+4h] [ebp-4h] BYREF

  v3 = dword_10440798;
  if ( !dword_10440798 )
  {
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\EnterpriseChrome",
           L"TitleBarChrome",
           0x10u,
           0,
           &pvData,
           &pcbData) )
    {
      v3 = 1;
    }
    else
    {
      v3 = (pvData == 0) + 1;
    }
    dword_10440798 = v3;
  }
  return v3 == 1;
}
