/*
 * XREFs of _lambda_4d66c024ddca8c1535f0079c90fcb1a9_::__lambda_4d66c024ddca8c1535f0079c90fcb1a9_ @ 0x10151357
 * Callers:
 *     ?InvokeEnsureFlyout@@YGXVAgileGitPtr@@@Z @ 0x103B7098 (-InvokeEnsureFlyout@@YGXVAgileGitPtr@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_4d66c024ddca8c1535f0079c90fcb1a9_::__lambda_4d66c024ddca8c1535f0079c90fcb1a9_(int *this)
{
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this);
}
