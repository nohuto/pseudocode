/*
 * XREFs of ?SetAppChromePolicy@ApplicationViewOperation@@UAGJW4APP_CHROME_CONFIGURATION_POLICY@@@Z @ 0x100D0EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetAppChromePolicy(int a1, int a2)
{
  *(_DWORD *)(a1 + 84) = a2;
  return 0;
}
