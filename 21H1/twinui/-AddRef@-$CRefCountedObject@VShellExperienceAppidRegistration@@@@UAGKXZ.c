/*
 * XREFs of ?AddRef@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ @ 0x100D0BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefCountedObject<ShellExperienceAppidRegistration>::AddRef(int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
}
