/*
 * XREFs of _lambda_0c2097780fee2ab9c4063cc191eea8ea_::operator() @ 0x103E3A30
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_0c2097780fee2ab9c4063cc191eea8ea___ @ 0x103E36CC (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_0c2097780fee2ab9c4063cc191e.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_0c2097780fee2ab9c4063cc191eea8ea_::operator()(_DWORD *this, int a2, bool *a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a2 + 84))(*(_DWORD *)(*(_DWORD *)a2 + 84), a2, *this);
  if ( result >= 0 )
    *a3 = *(_DWORD *)*this == 0;
  return result;
}
