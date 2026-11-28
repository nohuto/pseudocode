/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15f3f16e01d3c0c801ef3efcdc699fad___::Run @ 0x10384A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_TryBack@WinRTInAppBackHandler@@SGJPAVAsyncCallResult@1@PAUIApplicationView@@@Z @ 0x10385286 (-s_TryBack@WinRTInAppBackHandler@@SGJPAVAsyncCallResult@1@PAUIApplicationView@@@Z.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15f3f16e01d3c0c801ef3efcdc699fad___::Run(int a1)
{
  int result; // eax
  struct WinRTInAppBackHandler::AsyncCallResult *v2; // [esp+0h] [ebp-4h]
  struct IApplicationView *savedregs; // [esp+4h] [ebp+0h]

  result = WinRTInAppBackHandler::s_TryBack(v2, savedregs);
  if ( result < 0 )
    return (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 16) + 12))(
             *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 16) + 12),
             *(_DWORD *)(a1 + 16) + 16,
             result);
  return result;
}
