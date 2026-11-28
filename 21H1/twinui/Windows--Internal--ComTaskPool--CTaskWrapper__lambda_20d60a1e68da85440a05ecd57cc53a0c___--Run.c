/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20d60a1e68da85440a05ecd57cc53a0c___::Run @ 0x103F7920
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetupInputSwitchServer@HostAppEnvironment@@AAEJPAX@Z @ 0x103F7AC8 (-_SetupInputSwitchServer@HostAppEnvironment@@AAEJPAX@Z.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20d60a1e68da85440a05ecd57cc53a0c___::Run(
        HostAppEnvironment *this,
        int a2)
{
  return HostAppEnvironment::_SetupInputSwitchServer(this, *(void **)(*(_DWORD *)(a2 + 12) + 12));
}
