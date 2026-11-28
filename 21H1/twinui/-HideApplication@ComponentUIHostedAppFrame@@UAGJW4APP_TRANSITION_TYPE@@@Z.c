/*
 * XREFs of ?HideApplication@ComponentUIHostedAppFrame@@UAGJW4APP_TRANSITION_TYPE@@@Z @ 0x10320A90
 * Callers:
 *     <none>
 * Callees:
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AAEJ_N@Z @ 0x10320AA6 (-HideApplicationImpl@ComponentUIHostedAppFrame@@AAEJ_N@Z.c)
 */

int __stdcall ComponentUIHostedAppFrame::HideApplication(int a1, int a2)
{
  return ComponentUIHostedAppFrame::HideApplicationImpl((ComponentUIHostedAppFrame *)(a1 - 4), 0);
}
