/*
 * XREFs of ?IsSourceAppOrShareBrokerUnderDebugger@@YG_NPBG@Z @ 0x1037D920
 * Callers:
 *     ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0 (-_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 */

char __thiscall IsSourceAppOrShareBrokerUnderDebugger(void *this)
{
  char v1; // bl
  CallerIdentity::ApiPolicyChecker *v3; // [esp+0h] [ebp-8h]
  int v4; // [esp+4h] [ebp-4h]
  int *savedregs; // [esp+8h] [ebp+0h]

  v1 = 0;
  if ( this )
  {
    CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v3, 0, savedregs);
    if ( v4 )
      return 1;
  }
  if ( IsDebuggerPresent() )
    return 1;
  return v1;
}
