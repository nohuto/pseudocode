/*
 * XREFs of _lambda_787f6a7ee60d720bcd52b67a73d9201b_::operator() @ 0x103E3A65
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_787f6a7ee60d720bcd52b67a73d9201b___ @ 0x103E38FE (CallerIdentity--ApiPolicyChecker--_ForEachApplicationViewByAppID__lambda_787f6a7ee60d720bcd52b67.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_787f6a7ee60d720bcd52b67a73d9201b_::operator()(_DWORD *this, int a2, bool *a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a2 + 108))(
             *(_DWORD *)(*(_DWORD *)a2 + 108),
             a2,
             *this);
  if ( result >= 0 )
    *a3 = *(_DWORD *)*this == 0;
  return result;
}
