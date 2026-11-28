/*
 * XREFs of CallerIdentity::ApiPolicyChecker::IsApplicationForeground @ 0x103E3DC1
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585ea32e___ @ 0x103E3781 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_46091f6bffa92a6e4b5f1ea9585.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 */

int __fastcall CallerIdentity::ApiPolicyChecker::IsApplicationForeground(
        int a1,
        const unsigned __int16 *a2,
        _DWORD *a3)
{
  int v4; // esi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 36))(*(_DWORD *)(*(_DWORD *)a1 + 36), a1, a3);
  if ( v4 >= 0 && !*a3 && CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(a2, &v6) >= 0 )
    *a3 = v6;
  return v4;
}
