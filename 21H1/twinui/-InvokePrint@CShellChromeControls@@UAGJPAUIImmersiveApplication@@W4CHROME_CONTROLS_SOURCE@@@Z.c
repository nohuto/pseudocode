/*
 * XREFs of ?InvokePrint@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E8480
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_30a01cb5a660167468c688a1eccc9247___ @ 0x10130DF6 (CShellChromeControls--_RunAsyncTask__lambda_30a01cb5a660167468c688a1eccc9247___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z @ 0x101E87DC (-_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z.c)
 */

void *__stdcall CShellChromeControls::InvokePrint(int a1, struct IImmersiveApplication *a2, int a3)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (void *)CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 68), a2);
  if ( (int)v3 < 0 )
  {
    v4 = 145;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v3,
      v6,
      v7,
      v8);
    return v3;
  }
  LOBYTE(v8) = 0;
  v3 = CShellChromeControls::_RunAsyncTask__lambda_30a01cb5a660167468c688a1eccc9247___(
         (RTL_SRWLOCK *)(a1 - 68),
         (int *)a2,
         v8);
  if ( (int)v3 < 0 )
  {
    v4 = 154;
    goto LABEL_5;
  }
  return v3;
}
