/*
 * XREFs of ?IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3E07
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 * Callees:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585ea32e___ @ 0x103E3781 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585.c)
 */

int __fastcall CallerIdentity::ApiPolicyChecker::IsApplicationForeground(int a1, _DWORD *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-8h] BYREF

  *a2 = 0;
  v3[1] = a2;
  v3[0] = a1;
  return CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585ea32e___(
           a1,
           (const unsigned __int16 *)v3);
}
