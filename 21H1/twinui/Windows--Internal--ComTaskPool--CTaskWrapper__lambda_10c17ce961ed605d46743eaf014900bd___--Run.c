/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10c17ce961ed605d46743eaf014900bd___::Run @ 0x103F7900
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetupVolumeControlServer@HostAppEnvironment@@AAEJPAX@Z @ 0x103F7C0E (-_SetupVolumeControlServer@HostAppEnvironment@@AAEJPAX@Z.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10c17ce961ed605d46743eaf014900bd___::Run(
        HostAppEnvironment *this,
        int a2)
{
  return HostAppEnvironment::_SetupVolumeControlServer(this, *(void **)(*(_DWORD *)(a2 + 12) + 12));
}
