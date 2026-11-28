/*
 * XREFs of ResolveDelayLoadsFromDll @ 0x180121D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __cdecl ResolveDelayLoadsFromDll(PVOID ParentModuleBase, PCSTR TargetDllName, ULONG Flags)
{
  return LdrResolveDelayLoadsFromDll(ParentModuleBase, TargetDllName, Flags);
}
