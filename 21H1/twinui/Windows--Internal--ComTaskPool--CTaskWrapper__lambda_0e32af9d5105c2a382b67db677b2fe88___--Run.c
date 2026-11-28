/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e32af9d5105c2a382b67db677b2fe88___::Run @ 0x103F66F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e32af9d5105c2a382b67db677b2fe88___::Run(int a1)
{
  _DWORD *v1; // edx
  unsigned int v2; // ecx
  int result; // eax
  int v4; // ecx

  v1 = *(_DWORD **)(a1 + 12);
  v2 = v1[20];
  result = v2 + 1;
  v1[20] = v2 + 1;
  if ( v2 >= 5 )
    v4 = v1[22];
  else
    v4 = v1[21];
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4);
  return result;
}
