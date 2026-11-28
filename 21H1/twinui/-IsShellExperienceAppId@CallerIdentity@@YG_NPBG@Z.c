/*
 * XREFs of ?IsShellExperienceAppId@CallerIdentity@@YG_NPBG@Z @ 0x103E4EE2
 * Callers:
 *     ?Initialize@CImmersiveSplashScreen@@UAGJPBGPBUtagRECT@@@Z @ 0x103A81F0 (-Initialize@CImmersiveSplashScreen@@UAGJPBGPBUtagRECT@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YGJPBG@Z @ 0x103E40A7 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

bool __thiscall CallerIdentity::IsShellExperienceAppId(const WCHAR *ecx0)
{
  bool result; // al
  unsigned int v3; // esi
  LPCWCH lpString1[7]; // [esp+8h] [ebp-20h]

  result = 0;
  lpString1[0] = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  lpString1[1] = (LPCWCH)L"Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy!App";
  lpString1[2] = (LPCWCH)L"5b04b775-356b-4aa0-aaf8-6491ffea5602_6f5w9sgpe6vgt!WP";
  v3 = 0;
  lpString1[3] = (LPCWCH)L"StartAppVS_xbqbv2ksdy6ng!App";
  lpString1[4] = (LPCWCH)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!ppleae38af2e007f4358a809ac99a64a67c1";
  lpString1[5] = (LPCWCH)L"Microsoft.Cortana_8wekyb3d8bbwe!ppleae38af2e007f4358a809ac99a64a67c1";
  lpString1[6] = (LPCWCH)L"HoloShell_cw5n1h2txyewy!HoloShell";
  do
  {
    if ( v3 >= 7 )
      break;
    result = CompareStringOrdinal(lpString1[v3++], -1, ecx0, -1, 1) == 2;
  }
  while ( !result );
  return result;
}
