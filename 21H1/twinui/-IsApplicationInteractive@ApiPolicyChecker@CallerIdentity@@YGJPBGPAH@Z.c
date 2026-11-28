/*
 * XREFs of ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3E21
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAUHWND__@@@Z @ 0x103E3B21 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAU.c)
 * Callees:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_0c2097780fee2ab9c4063cc191eea8ea___ @ 0x103E36CC (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_0c2097780fee2ab9c4063cc191e.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 */

int __fastcall CallerIdentity::ApiPolicyChecker::IsApplicationInteractive(const unsigned __int16 *a1, _DWORD *a2)
{
  int v4; // edi
  _DWORD *v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = a2;
  *a2 = 0;
  v4 = CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_0c2097780fee2ab9c4063cc191eea8ea___(
         (int)a1,
         (const unsigned __int16 *)&v6);
  if ( v4 >= 0 && !*a2 && CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(a1, &v6) >= 0 )
    *a2 = v6;
  return v4;
}
