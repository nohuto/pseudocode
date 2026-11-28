/*
 * XREFs of ?IsShellExperienceAppId@CallerIdentity@@YG_NPBG@Z @ 0x69CEBAF1
 * Callers:
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ @ 0x69CEBA8C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CallerIdentity::IsShellExperienceAppId(const WCHAR *ecx0)
{
  bool result; // al
  unsigned int v3; // esi
  LPCWCH lpString1[7]; // [esp+8h] [ebp-20h]

  result = 0;
  lpString1[0] = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  lpString1[1] = L"Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy!App";
  lpString1[2] = L"5b04b775-356b-4aa0-aaf8-6491ffea5602_6f5w9sgpe6vgt!WP";
  v3 = 0;
  lpString1[3] = L"StartAppVS_xbqbv2ksdy6ng!App";
  lpString1[4] = L"Microsoft.Windows.Cortana_cw5n1h2txyewy!ppleae38af2e007f4358a809ac99a64a67c1";
  lpString1[5] = L"Microsoft.Cortana_8wekyb3d8bbwe!ppleae38af2e007f4358a809ac99a64a67c1";
  lpString1[6] = L"HoloShell_cw5n1h2txyewy!HoloShell";
  do
  {
    if ( v3 >= 7 )
      break;
    result = CompareStringOrdinal(lpString1[v3++], -1, ecx0, -1, 1) == 2;
  }
  while ( !result );
  return result;
}
