/*
 * XREFs of ?GetAppChromePolicy@ApplicationViewOperation@@UAGJPAW4APP_CHROME_CONFIGURATION_POLICY@@@Z @ 0x100D0DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::GetAppChromePolicy(
        ApplicationViewOperation *this,
        enum APP_CHROME_CONFIGURATION_POLICY *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 21);
  return 0;
}
