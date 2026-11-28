/*
 * XREFs of ?InvokeSearch@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E84E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_9b23b3172c33ebde1b1a6b4127457273___ @ 0x1013107A (CShellChromeControls--_RunAsyncTask__lambda_9b23b3172c33ebde1b1a6b4127457273___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z @ 0x101E87DC (-_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z.c)
 */

void *__stdcall CShellChromeControls::InvokeSearch(int a1, struct IImmersiveApplication *a2, int a3)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (void *)CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 68), a2);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    LOBYTE(v9) = 0;
    v5 = CShellChromeControls::_RunAsyncTask__lambda_9b23b3172c33ebde1b1a6b4127457273___(
           (RTL_SRWLOCK *)(a1 - 68),
           (int *)a2,
           v9);
    v4 = v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        112,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v5,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      106,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v3,
      v7,
      v8,
      v9);
  }
  return v4;
}
